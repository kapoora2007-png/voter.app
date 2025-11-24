#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include "voter.h"
#include "candidate.h"
#include <vector>
#include <string>

class FileManager {
public:
    static void saveVoters(const std::vector<Voter>& voters, const std::string& filename);
    static std::vector<Voter> loadVoters(const std::string& filename);
    static void saveCandidates(const std::vector<Candidate>& candidates, const std::string& filename);
    static std::vector<Candidate> loadCandidates(const std::string& filename);
};

#endif