#include <iostream>
#include "Job.h"

Job::Job(int id) : id(id) {}

void Job::ajouterOperation(const Operation& op) {
    operations.push_back(op);
}

int Job::getNbOperations() const {
    return operations.size();
}

Operation Job::getOperation(int i) const {
    return operations[i];
}

void Job::afficher() const {
    std::cout << "Job " << id << " :" << std::endl;
    for (size_t i = 0; i < operations.size(); i++) {
        operations[i].afficher();
    }
}
