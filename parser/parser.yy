%skeleton "lalr1.cc"
%require "3.0"

%defines
%define api.parser.class { Parser }
%define api.value.type variant
%define parse.assert

%locations

%code requires{
    #include "contexte.hh"
    #include "expressionBinaire.hh"
    #include "expressionUnaire.hh"
    #include "constante.hh"
    #include "variable.hh"
    #include "bloc.hh"
    #include "affectation.hh"
    #include "affichage.hh"
    #include "figures/figures.hh"

    class Scanner;
    class Driver;
}

%parse-param { Scanner &scanner }
%parse-param { Driver &driver }

%code{
    #include <iostream>
    #include <string>
    #include <cmath>
    
    #include "scanner.hh"
    #include "driver.hh"

    #undef  yylex
    #define yylex scanner.yylex
}

%token END_LIGNE
%token PRINTprogramme
%token <double> NUMBER
%token <std::string> IDENT
%token <std::string> STRING

%token TAILLE

%token CARRE
%token RECTANGLE
%token TRIANGLE
%token CERCLE
%token LIGNE
%token CHEMIN
%token TEXTE

%type <ListeInstructions> lignes
%type <InstructionPtr> instruction
%type <ExpressionPtr> operation
%type <ExpressionPtr> atome
%type <InstructionPtr> affectation
%type <std::shared_ptr<Figure>> figure
%type <std::vector<ExpressionPtr>> chemins

%left ','
%left '+' '-'
%left '*' '/'
%precedence NEG
%right '^'
%precedence RAC

%%

programme:
    TAILLE atome atome END_LIGNE lignes {
        driver.initProgram(std::make_shared<Bloc>($5), $2, $3);
    }
    | lignes {
        driver.initProgram(std::make_shared<Bloc>($1));
    }
;

lignes:
    %empty {
        $$ = ListeInstructions{};
    }
    | lignes END_LIGNE {
        $$ = std::move($1);
    }
    | lignes instruction END_LIGNE {
        $1.push_back(std::move($2));
        $$ = std::move($1);
    }
;

instruction:
    affectation {
        $$ = std::move($1);
    }
    | figure {
        $$ = std::move($1);
        driver.ajouterFigure(std::static_pointer_cast<Figure>($$));
    }
;

affectation:
    IDENT '=' operation {
        $$ = std::make_shared<Affectation>($1, $3);
    }
    // | IDENT '=' figure {
    //     $$ = std::make_shared<Affectation>($1, $3);
    // }
;


figure:
    CARRE atome atome atome {
        $$ = std::shared_ptr<Figure>(new Carre($2, $3, $4));
    }
    | RECTANGLE atome atome atome atome atome atome atome atome {
        $$ = std::shared_ptr<Figure>(new Rectangle($2, $3, $4, $5, $6, $7, $8, $9));
    }
    | TRIANGLE atome atome atome atome {
        $$ = std::shared_ptr<Figure>(new Triangle($2, $3, $4, $5));
    }
    | CERCLE atome atome atome {
        $$ = std::shared_ptr<Figure>(new Cercle($2, $3, $4));
    }
    | LIGNE atome atome atome atome {
        $$ = std::shared_ptr<Figure>(new Ligne($2, $3, $4, $5));
    }
    | CHEMIN atome atome ',' atome atome chemins {
        $$ = std::shared_ptr<Figure>(new Chemin($2, $3, $5, $6, $7));
    }
    | TEXTE atome atome STRING STRING {
        $$ = std::shared_ptr<Figure>(new Texte($2, $3, $4, $5));
    }
;

chemins:
    
    %empty {
        $$ = std::vector<ExpressionPtr>{};
    }
    | chemins ',' atome atome {
        $1.push_back(std::move($3));
        $1.push_back(std::move($4));
        $$ = std::move($1);
    }
;


atome: 
    '(' operation ')'{
        $$ = $2;
    } 
    | IDENT {
        $$ = std::make_shared<Variable>($1);
    } 
    | NUMBER {
        $$ = std::make_shared<Constante>($1);
    }
;

operation:
    NUMBER {
        $$ = std::make_shared<Constante>($1);
    }
    | IDENT {
        $$ = std::make_shared<Variable>($1);
    }
    | '(' operation ')' {
        $$ = $2;
    }
    | operation '+' operation {
        $$ = std::make_shared<ExpressionBinaire>($1, $3, OperateurBinaire::plus);
    }
    | operation '-' operation {
        $$ = std::make_shared<ExpressionBinaire>($1, $3, OperateurBinaire::moins);
    }
    | operation '*' operation {
        $$ = std::make_shared<ExpressionBinaire>($1, $3, OperateurBinaire::multiplie);
    }
    | operation '/' operation {
        $$ = std::make_shared<ExpressionBinaire>($1, $3, OperateurBinaire::divise);
    }
    |   RAC operation {
        $$ = std::make_shared<ExpressionUnaire>($2, OperateurUnaire::racine);
    }
    |   operation '^' operation {
        $$ = std::make_shared<ExpressionBinaire>($1, $3, OperateurBinaire::puissance);
    }
    | '-' operation %prec NEG {
        $$ = std::make_shared<ExpressionUnaire>($2, OperateurUnaire::neg);
    }
;

%%

void yy::Parser::error( const location_type &l, const std::string & err_msg) {
    std::cerr << "Erreur : " << l << ", " << err_msg << std::endl;
}
