#include  "Game.h"
#include  "GameTracker.h"

int main() {
    bool running{true};
    GameTracker tracker;

    while (running) {
        char choice;

        std::cout << "Game Collection Tracker " << std::endl
        << std::endl
        << "1. Add Game" << std::endl
        << "2. View Games" << std::endl
        << "3. Search Game" << std::endl
        << "4. Update Game" << std::endl
        << "5. Remove Game" << std::endl
        << "6. Quit" << std::endl;

        std::cin >> choice;
        // So the program doesn't break when getline is used
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (choice) {

            case '1': {
                // Temp Variables
                bool AddedGame{false};

                // Run add game until true
                while (!AddedGame) {
                    AddedGame = tracker.addGame();

                    if (AddedGame) {
                        std::cout << "Game added" << std::endl;
                    }
                    else {
                        std::cout << "Game not added, please try again" << std::endl;
                    }
                }
                break;
            }

            case '2': {
                // Temp Variables

                // Call method
                tracker.viewGames();
                break;
            }

            case '3': {
                // Temp Variables
                std::string Title{""}; // Title variable
                std::cout << "Enter your title: " << std::endl; // Prompt user to enter the title
                std::getline(std::cin, Title); // Put input into title

                Game *ptr = tracker.searchGame(Title);

                if (ptr != nullptr) {
                    std::cout << "Result: " << std::endl;
                    std::cout << ptr->getTitle() << " " << ptr->getGenre() << " " << ptr->getReleasedYear() << std::endl;
                    std::cout << std::endl;
                }
                else {
                    std::cout << "Game doesn't exist" << std::endl;
                }
                break;
            }

            case '4': {
                // Temp Variables
                std::string Title{""}; // Title variable
                std::cout << "Enter your title: " << std::endl; // Prompt user to enter the title
                std::getline(std::cin, Title); // Put input into title

                tracker.updateGame(Title);
                break;
            }

            case '5': {
                // Temp Variables
                std::string Title{""}; // Title variable
                std::cout << "Enter your title: " << std::endl; // Prompt user to enter the title
                std::getline(std::cin, Title); // Put input into title

                bool IsRemoved = tracker.removeGame(Title);
                break;
            }

            case '6': {
                running = false;
            }

        }
    }

    return 0;
}