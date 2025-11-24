#include "Candidate.h"
#include <iostream>

Candidate::Candidate(std::string candidateId, std::string candidateName, std::string partyName)
    : id(candidateId), name(candidateName), party(partyName), voteCount(0) {}

std::string Candidate::getId() {
    return id;
}

std::string Candidate::getName() {
    return name;
}

std::string Candidate::getParty() {
    return party;
}

int Candidate::getVoteCount() {
    return voteCount;
}

void Candidate::addVote() {
    voteCount++;
}

void Candidate::displayInfo() {
    std::cout << "ID: " << id << " | Name: " << name
              << " | Party: " << party << " | Votes: " << voteCount << std::endl;
}//
//
//