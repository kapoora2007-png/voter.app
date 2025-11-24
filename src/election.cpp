#include "Election.h"
#include <iostream>
#include <stdexcept>

template<typename T>
Election<T>::Election(T id) : electionId(id) {}

template<typename T>
void Election<T>::registerVoter(Voter newVoter) {
    voterList.push_back(newVoter);
}

template<typename T>
void Election<T>::registerCandidate(Candidate newCandidate) {
    candidateList.push_back(newCandidate);
}

template<typename T>
void Election<T>::castVote(std::string voterId, std::string candidateId) {
    Voter* voter = findVoterById(voterId);
    Candidate* candidate = findCandidateById(candidateId);

    if (voter == nullptr) {
        throw std::runtime_error("Voter not found in system");
    }

    if (candidate == nullptr) {
        throw std::runtime_error("Candidate not found in system");
    }

    if (voter->getVotingStatus() == 1) {
        throw std::runtime_error("This voter has already voted");
    }

    candidate->addVote();
    voter->markAsVoted();
    std::cout << "Vote cast successfully for " << candidate->getName() << "!" << std::endl;
}

template<typename T>
void Election<T>::showResults() {
    std::cout << "\n=== ELECTION RESULTS ===" << std::endl;
    std::cout << "Election ID: " << electionId << std::endl;
    std::cout << "Total Candidates: " << candidateList.size() << std::endl;

    for (auto& candidate : candidateList) {
        candidate.displayInfo();
    }
}

template<typename T>
void Election<T>::showAllCandidates() {
    std::cout << "\n=== ALL CANDIDATES ===" << std::endl;
    for (auto& candidate : candidateList) {
        candidate.displayInfo();
    }
}

template<typename T>
void Election<T>::showAllVoters() {
    std::cout << "\n=== ALL VOTERS ===" << std::endl;
    for (auto& voter : voterList) {
        std::cout << "ID: " << voter.getId() << " | Name: " << voter.getName()
                  << " | Age: " << voter.getAge() << " | Voted: "
                  << (voter.getVotingStatus() == 1 ? "Yes" : "No") << std::endl;
    }
}

template<typename T>
Candidate* Election<T>::findCandidateById(std::string candidateId) {
    for (auto& candidate : candidateList) {
        if (candidate.getId() == candidateId) {
            return &candidate;
        }
    }
    return nullptr;
}

template<typename T>
Voter* Election<T>::findVoterById(std::string voterId) {
    for (auto& voter : voterList) {
        if (voter.getId() == voterId) {
            return &voter;
        }
    }
    return nullptr;
}

// Tell compiler which templates we need
template class Election<std::string>;
template class Election<int>;//
//
//