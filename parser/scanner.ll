%{

#include "scanner.hh"
#include <cstdlib>

#define YY_NO_UNISTD_H

using token = yy::Parser::token;

#undef  YY_DECL
#define YY_DECL int Scanner::yylex( yy::Parser::semantic_type * const lval, yy::Parser::location_type *loc )

/* update location on matching */
#define YY_USER_ACTION loc->step(); loc->columns(yyleng);

%}

%option c++
%option yyclass="Scanner"
%option noyywrap

%%
%{
    yylval = lval;
%}


"+" return '+';
"*" return '*';
"-" return '-';
"/" return '/';
"(" return '(';
")" return ')';
"^" return '^';
"=" return '=';
RAC return token::RAC;

"," return ',';

; return token::END_LIGNE;

carre       return token::CARRE;
rectangle   return token::RECTANGLE;
triangle    return token::TRIANGLE;
cercle      return token::CERCLE;
ligne       return token::LIGNE;
chemin      return token::CHEMIN;
texte       return token::TEXTE;
taille      return token::TAILLE;

\"(?:[^\"\\]|\\.)*\"  {
    yylval->build<std::string>(YYText());
    return token::STRING; 

}

[0-9]+(\.[0-9]+)?      {
    yylval->build<double>(std::atof(YYText()));
    return token::NUMBER;
}

[a-zA-Z]+   {
    yylval->build<std::string>(YYText());
    return token::IDENT;
}


[ \t]+          {

}

"\n"    {
    loc->lines();
}

. {
    // Renvoie un message d'erreur avec la ligne correspondante et le motif concerné
    throw yy::Parser::syntax_error(*loc, std::string("caractère inattendu : ") + YYText());
}

%%
