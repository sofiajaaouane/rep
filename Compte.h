#ifndef COMPTE_H
#define COMPTE_H
#include <string>

class Compte
{
private:
 std::string nom;
    double solde ;

public:
     Compte(std::string nom,double solde) ;
    ~Compte();
     Compte(const Compte &c1);
 Compte operator+(double somme);
 Compte operator-(double somme);
 bool operator>(Compte c1);
 bool operator==(Compte c1);
 Compte operator--();
 Compte operator<(double somme);
std::string getNom() const;
double getSolde() const;
void setNom(const std::string &n);
void setSolde(double s);
};

#endif // COMPTE_H
