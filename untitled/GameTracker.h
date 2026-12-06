//
// Created by andre on 13/11/2026.
//

#ifndef UNTITLED_GAMETRACKER_H
#define UNTITLED_GAMETRACKER_H

// Headers
#include <iostream>
#include <ostream>

#include "Game.h"
#include <vector>
#include <string>
#include <limits>


class GameTracker
{
private:

    // Vector of game objects
    std::vector<Game> games;


public:

    // Methods
    bool addGame() {

        // Temp Variables
        std::string TempTitle{}, TempGenre{}, TempYear{}; // Set temp values
        Game TempGame("Temp", "Temp", 2000); // Create a temp game
        bool SetTitle{false}, SetGenre{false}, SetYear{false}; // Set booleans to false

        // While the title isn't set, prompt the user to set it
        while (not SetTitle) {
            // Enter and save the title
            std::cout << "Enter the game's title: " << std::endl;
            std::getline(std::cin, TempTitle);

            // Check for duplicate record
            Game *ptr = searchGame(TempTitle);
            if (ptr != nullptr) {
                std::cout << "Game already exists. Please enter a new title. " << std::endl;
            }
            else {
                SetTitle = TempGame.setTitle(TempTitle);
            }
        }

        // While the genre isn't set, prompt the user to set it
        while (not SetGenre) {
            // Enter and save the genre
            std::cout << "Enter the game's genre: " << std::endl;
            std::getline(std::cin, TempGenre);
            SetGenre = TempGame.setGenre(TempGenre);
        }

        // While the year isn't let, prompt the user to set it
        while (not SetYear) {
            // Enter and save the release year
            std::cout << "Enter the game's release year: " << std::endl;
            std::getline(std::cin, TempYear);

            if (TempYear.empty()) {
                std::cout << "Year cannot be empty." << std::endl;
                continue;
            }

            else {
                SetYear = TempGame.setReleasedYear(std::stoi(TempYear));
            }
        }

        if (SetYear && SetGenre && SetTitle) {
            games.push_back(TempGame);
            return true;
        }
        else {
            return false;
        }
    }

    void viewGames() const{
        if (games.empty()) {
            std::cout << "No games found." << std::endl;
        }
        else {
            for (const Game& game: games) {
                std::cout << game.getTitle() << " " << game.getGenre() << " " << game.getReleasedYear() << std::endl;
            }
        }
    }

    Game* searchGame(std::string title) {
        for (Game& game: games) {
            if (game.getTitle() == title) {
                return &game;
            }
        }
        return nullptr;
    }

    void updateGame(std::string title) {
        Game* foundGame = searchGame(title);
        if (foundGame != nullptr) {
            // Temp Variables
            std::string Answer;
            std::string newTitle;
            std::string newGenre;
            bool GenreUpdated{false}, TitleUpdated{false}, YearUpdated{false};
            int newReleasedYear;

            std::cout << "Do you want to enter a new title (Y/N):  " << std::endl;
            std::getline(std::cin, Answer);

            if (Answer == "Y") {
                std::cout << "Enter your new title: " << std::endl;
                std::getline(std::cin, newTitle);

                TitleUpdated = foundGame->setTitle(newTitle);

                if (TitleUpdated) {
                    std::cout << "Title updated" << std::endl;
                }
                else {
                    std::cout << "Invalid new title, update failed" << std::endl;
                }
                std::cout << std::endl;
            }
            else {
                std::cout << "No title to be updated" << std::endl;
                std::cout << std::endl;
            }

            std::cout << "Do you want to enter a new Genre? (Y/N):  " << std::endl;
            std::getline(std::cin, Answer);

            if (Answer == "Y") {
                std::cout << "Enter your new genre: " << std::endl;
                std::getline(std::cin, newGenre);

                GenreUpdated = foundGame->setGenre(newGenre);

                if (GenreUpdated) {
                    std::cout << "Genre updated" << std::endl;
                }
                else {
                    std::cout << "Invalid new genre, update failed" << std::endl;
                }
                std::cout << std::endl;
            }
            else {
                std::cout << "No genre to be updated" << std::endl;
                std::cout << std::endl;
            }

            std::cout << "Do you want to enter a new release year (Y/N):  " << std::endl;
            std::getline(std::cin, Answer);

            if (Answer == "Y") {
                std::cout << "Enter your new released year: " << std::endl;
                std::cin >> newReleasedYear;
                YearUpdated = foundGame->setReleasedYear(newReleasedYear);

                if (YearUpdated) {
                    std::cout << "Released year updated" << std::endl;
                }
                else {
                    std::cout << "Invalid release year, update failed" << std::endl;
                }
                std::cout << std::endl;
            }
        }

        else {
            std::cout << "No game to update." << std::endl;
        }
    }


    bool removeGame(std::string title) {
        for (auto it = games.begin(); it != games.end(); ++it) {
            if (it->getTitle() == title) {
                std::string removedTitle = it->getTitle();
                games.erase(it);
                std::cout << removedTitle << " has been removed." << std::endl;
                std::cout << std::endl;
                return true;
            }
        }
        std::cout << "No such game was found." << std::endl;
        std::cout << std::endl;
        return false;
    }

};

#endif //UNTITLED_GAMETRACKER_H
