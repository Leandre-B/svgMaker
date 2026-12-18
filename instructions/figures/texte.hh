#pragma once
#include "figure.hh"
#include <iostream>
#include <string>
#include <vector>



class Texte : public Figure {
public:
    Texte(const Texte &) = default;
    Texte(ExpressionPtr const & x1, ExpressionPtr const & y1, std::string const & string, std::string const & font) :
        Figure(x1, y1), _string(string), _font(font){
            _string = _string.substr(1, _string.length() -2);
        }
    ~Texte() = default;

    void executer(Contexte& contexte) const {
        //std::cout<<"Carre : "<<_pos_x->calculer(contexte)<<" "<<_pos_y->calculer(contexte)<<" "<<_taille->calculer(contexte)<<"\n";
    }


    void svg(Contexte const & contexte) const override{
        //         <text
        //     x="20"
        //     y="50"
        //     font-family="Arial, sans-serif"
        //     font-size="24"
        //     font-weight="bold"
        //     fill="black"
        // >
        std::cout
            << "<text x=\"" << _pos_x->calculer(contexte) << "\" "
            << "y=\"" << _pos_y->calculer(contexte) << "\" "
            << "font-family=" << _font << ">"
            <<_string
            <<"</text>";
    }

private:
    std::string _string;
    std::string _font;
};