#ifndef MACHINE_H_INCLUDED
#define MACHINE_H_INCLUDED
#include <iostream>
using namespace std;
class Machine {
private:
    int id;
    float disponibleA;
public:
    Machine(int i, float d);
    int getId()const;
    float getDisponibleA() const;
    void occuper(float duree);
    void afficher()const;
    };


#endif // MACHINE_H_INCLUDED
