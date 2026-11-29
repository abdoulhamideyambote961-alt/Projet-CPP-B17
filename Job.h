#ifndef JOB_H_INCLUDED
#define JOB_H_INCLUDED
#include <vector>
#include "Operation.h"

class Job {
private:
    int id;
    std::vector<Operation> operations;

public:
    Job(int id);
    void ajouterOperation(const Operation& op);
    int getNbOperations() const;
    Operation getOperation(int i) const;
    void afficher() const;
};
#endif // JOB_H_INCLUDED
