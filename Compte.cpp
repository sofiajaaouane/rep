#include "Compte.h"
#include <string>
#include <iostream>
using namespace std;
Compte:: Compte(std::string nom,double solde)
{
    this->nom=nom;
    this->solde=solde;
}

Compte::~Compte()
{
    std::cout<<"la destruction de l'objet "<< endl;
}
Compte Compte:: operator+(double somme){

return Compte(this->nom,this->solde+somme);

}
Compte Compte:: operator-(double somme){

return  Compte(this->nom,this->solde-somme);

}
Compte:: Compte(const Compte &c1){
this->nom=c1.nom;
this->solde=c1.solde ;
}

 bool Compte::operator>(Compte c1){

 if(this->solde>c1.solde){
    return true ;
 }
 else{
    return false ;
 }
 }
 Compte Compte::operator--(){

this->solde= this->solde-10 ;
return *this ;

}
bool Compte::operator==(Compte c1){
if(this->solde==c1.solde){
    return true ;
 }
 else{
    return false ;
 }

}
std::string Compte::getNom() const
{
    return nom;
}

double Compte::getSolde() const
{
    return solde;
}

void Compte::setNom(const std::string &n)
{
    nom = n;
}

void Compte::setSolde(double s)
{
    solde = s;
}









