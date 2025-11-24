#include <iostream>
#include "Election.h"
#include "FileManager.h"

void showMenu() {
    std::cout << "\n🎯 DIGITAL VOTING SYSTEM 🎯" << std::endl;
    std::cout << "1. Add New Voter" << std::endl;
    std::cout << "2. Add New Candidate" << std::endl;
    std::cout << "3. Cast Your Vote" << std::endl;
    std::cout << "4. Show All Candidates" << std::endl;
    std::cout << "5. Show All Voters" << std::endl;
    std::cout << "6. Show Election Results" << std::endl;
    std::cout << "7. Save All Data" << std::endl;
    std::cout << "8. Load Previous Data" << std::endl;
    std::cout << "9. Exit System" << std::endl;
    std::cout << "Please choose an option (1-9): ";
}

int main() {
    // Create election with string ID
    Election<std::string> election("SchoolElection2024");

    std::cout << "✨ Welcome to Digital Voting System! ✨" << std::endl;

    int userChoice;

    try {
        do {
            showMenu();
            std::cin >> userChoice;

            switch (userChoice) {
                case 1: {
                    std::string voterId, voterName;
                    int voterAge;

                    std::cout << "Enter Voter ID: ";
                    std::cin >> voterId;
                    std::cout << "Enter Voter Name: ";
                    std::cin >> voterName;
                    std::cout << "Enter Voter Age: ";
                    std::cin >> voterAge;

                    if (voterAge < 18) {
                        std::cout << "Sorry! You must be 18 or older to vote." << std::endl;
                    } else {
                        Voter newVoter(voterId, voterName, voterAge);
                        election.registerVoter(newVoter);
                        std::cout << "✅ Voter registered successfully!" << std::endl;
                    }
                    break;
                }

                case 2: {
                    std::string candidateId, candidateName, candidateParty;

                    std::cout << "Enter Candidate ID: ";
                    std::cin >> candidateId;
                    std::cout << "Enter Candidate Name: ";
                    std::cin >> candidateName;
                    std::cout << "Enter Candidate Party: ";
                    std::cin >> candidateParty;

                    Candidate newCandidate(candidateId, candidateName, candidateParty);
                    election.registerCandidate(newCandidate);
                    std::cout << "✅ Candidate registered successfully!" << std::endl;
                    break;
                }

                case 3: {
                    std::string voterId, candidateId;

                    std::cout << "Enter Your Voter ID: ";
                    std::cin >> voterId;
                    std::cout << "Enter Candidate ID to vote for: ";
                    std::cin >> candidateId;

                    election.castVote(voterId, candidateId);
                    break;
                }

                case 4:
                    election.showAllCandidates();
                    break;

                case 5:
                    election.showAllVoters();
                    break;

                case 6:
                    election.showResults();
                    break;

                case 7: {
                    // For saving, we need to get data from election
                    // This is simplified - in real project we'd add getter methods
                    std::cout << "Save feature needs getter methods added." << std::endl;
                    break;
                }

                case 8: {
                    // For loading, we need to add voters/candidates to election
                    std::cout << "Load feature needs adder methods enhanced." << std::endl;
                    break;
                }

                case 9:
                    std::cout << "🙏 Thank you for using Digital Voting System! 🙏" << std::endl;
                    break;

                default:
                    std::cout << "❌ Invalid choice! Please choose 1-9." << std::endl;
            }
        } while (userChoice != 9);
    }
    catch (const std::exception& error) {
        std::cout << "🚨 Error: " << error.what() << std::endl;
    }

    return 0;
}