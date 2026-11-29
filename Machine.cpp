#include "Machine.h"
Machine::Machine(int i, float d):id(i),disponibleA(d){}
int Machine::getId() const{
return id;}
float Machine::getDisponibleA() const{
return disponibleA;}
void Machine::occuper(float duree){
disponibleA+= duree;}
void Machine::afficher() const{
cout << "ID:"<< id <<endl;
cout <<"Disponible a:"<< getDisponibleA()<< endl;
}
