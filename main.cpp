#include<iostream>
#include"machine.h"
#include"operation.h"
#include"Job.h"
using namespace std;
int main()
{ Machine m(1,0);
  m.occuper(5);
  m.afficher();
  Operation op(1,3);
  op.afficher();
  Job j(1);
    j.ajouterOperation(Operation(1, 3)); // machine 1, durée 3
    j.ajouterOperation(Operation(2, 2)); // machine 2, durée 2
    j.ajouterOperation(Operation(1, 4)); // machine 1, durée 4
    j.afficher();
   return 0;
}
