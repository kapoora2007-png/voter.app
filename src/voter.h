#ifndef VOTER_H
#define VOTER_H

#include <string>

class Voter {
private:
    std::string id;
    std::string name;
    int age;
    int hasVoted;  // Using int instead of bool for simplicity

public:
    Voter(std::string voterId, std::string voterName, int voterAge);

    // Simple getter methods
    std::string getId();
    std::string getName();
    int getAge();
    int getVotingStatus();

    // Method to mark as voted
    void markAsVoted();
};

#endif//
//
//