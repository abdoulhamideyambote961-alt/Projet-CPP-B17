#include "Operation.h"
Operation::Operation(int i, float d){
    Idmachine=i;
    duree=d;}
int Operation::getIdmachine() const{
return Idmachine;}
float Operation::getDuree() const{
return duree;}
void Operation::afficher() const{
cout << "Machine:"<< Idmachine <<endl;
cout <<"Duree:"<< duree<< endl;
}
