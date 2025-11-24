#include "Voter.h"

Voter::Voter(std::string voterId, std::string voterName, int voterAge)
    : id(voterId), name(voterName), age(voterAge), hasVoted(0) {}

std::string Voter::getId() {
    return id;
}

std::string Voter::getName() {
    return name;
}

int Voter::getAge() {
    return age;
}

int Voter::getVotingStatus() {
    return hasVoted;
}

void Voter::markAsVoted() {
    hasVoted = 1;
}//
//
//