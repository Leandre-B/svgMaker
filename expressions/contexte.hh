#ifndef context_h
#define context_h

#include <string>
#include <map>

class Contexte {
private:
    std::map<std::string, double> variables;

public:
    Contexte() = default;
    Contexte(const Contexte & autre) = default;

    double lire(const std::string & nom) const;
    void affecter(const std::string& nom, double valeur);
    void afficher() const;
};


#endif
