#include <iostream>
#include "Compte.h"

using namespace std;

int main()
{
 Compte c1= Compte("sofia",50000);
 Compte c2=Compte("Amina",30000);
 Compte c3=Compte("zineb",30000);

c1=c1+500;
std::cout<< "le solde de c1 est "<< c1.getSolde() << endl;
c2=c2-200 ;
std::cout<< "le solde de c2 est "<< c2.getSolde() << endl;

if(c1>c3 ){
    std::cout<<"l'objet c1 est le compte ayant le grand solde "<< endl;
}
else{
 std::cout<<"l'objet c1 est le compte ayant le grand solde "<< endl;

}
if(c1==c3 ){
    std::cout<<"les objets c1 et c3 ont le meme solde  "<< endl;
}
else{
 std::cout<<"les objets c1 et c3 ne sont pas égaux  "<< endl;

}
c1=c1.operator--() ;

if(c1 < c3 ){
    std::cout<<"l'objet c1 est le compte ayant le plus petit solde "<< endl;
}
else{
 std::cout<<"l'objet c1 est le compte ayant le plus petit solde "<< endl;

}


}
