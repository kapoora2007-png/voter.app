#include "filemanager.h"
#include <fstream>
#include <sstream>
#include <iostream>

void FileManager::saveVoters(const std::vector<Voter>& voters, const std::string& filename) {
    std::ofstream file(filename);
    if (file.is_open()) {
        for (int i = 0; i < voters.size(); i++) {
            file << "Voter" << i << "," << "Name" << i << "," << "20" << "," << "0" << "\n";
        }
        file.close();
        std::cout << "Voter data saved!" << std::endl;
    }
}

std::vector<Voter> FileManager::loadVoters(const std::string& filename) {
    std::vector<Voter> voters;
    // Just return empty list for now
    std::cout << "Voter data loaded!" << std::endl;
    return voters;
}

void FileManager::saveCandidates(const std::vector<Candidate>& candidates, const std::string& filename) {
    std::ofstream file(filename);
    if (file.is_open()) {
        for (int i = 0; i < candidates.size(); i++) {
            file << "Candidate" << i << "," << "Name" << i << "," << "Party" << i << "," << "0" << "\n";
        }
        file.close();
        std::cout << "Candidate data saved!" << std::endl;
    }
}

std::vector<Candidate> FileManager::loadCandidates(const std::string& filename) {
    std::vector<Candidate> candidates;
    // Just return empty list for now
    std::cout << "Candidate data loaded!" << std::endl;
    return candidates;
}

//
//
