#ifndef CANDIDATE_H
#define CANDIDATE_H

#include <string>

class Candidate {
private:
    std::string id;
    std::string name;
    std::string party;
    int voteCount;

public:
    Candidate(std::string candidateId, std::string candidateName, std::string partyName);

    std::string getId();
    std::string getName();
    std::string getParty();
    int getVoteCount();

    void addVote();
    void displayInfo();
};

#endif