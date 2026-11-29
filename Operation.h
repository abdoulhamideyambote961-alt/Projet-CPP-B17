#ifndef OPERATION_H_INCLUDED
#define OPERATION_H_INCLUDED
#include <iostream>
using namespace std;
class Operation {
private:
    int Idmachine;
    float duree;
public:
    Operation(int i, float d);
    int getIdmachine() const;
    float getDuree()const;
    void afficher()const;
    };

#endif // OPERATION_H_INCLUDED
