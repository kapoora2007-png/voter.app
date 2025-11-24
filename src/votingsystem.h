#ifndef VOTINGSYSTEM_H
#define VOTINGSYSTEM_H

class VotingSystem {
public:
    // Pure virtual function - makes this class abstract
    virtual void showResults() = 0;

    // Virtual destructor
    virtual ~VotingSystem() {}
};

#endif