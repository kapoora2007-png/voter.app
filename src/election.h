#ifndef ELECTION_H
#define ELECTION_H

#include "VotingSystem.h"
#include "Voter.h"
#include "Candidate.h"
#include <vector>
#include <string>

template<typename T>
class Election : public VotingSystem {
private:
    std::vector<Voter> voterList;
    std::vector<Candidate> candidateList;
    T electionId;

public:
    Election(T id);

    void registerVoter(Voter newVoter);
    void registerCandidate(Candidate newCandidate);
    void castVote(std::string voterId, std::string candidateId);
    void showResults() override;
    void showAllCandidates();
    void showAllVoters();

    Candidate* findCandidateById(std::string candidateId);
    Voter* findVoterById(std::string voterId);
};

#endif