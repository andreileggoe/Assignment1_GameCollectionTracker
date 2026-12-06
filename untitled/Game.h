//
// Created by andre on 07/11/2026.
//

#ifndef UNTITLED_GAME_H
#define UNTITLED_GAME_H

#include <cstdio>
#include <algorithm>
#include <string>

class Game
{
private:
    // Attributes
    std::string title{};
    std::string genre{};
    int releasedYear{};


public:
    // Constructor
    Game(std::string newTitle, std::string newGenre, int newReleasedYear) {
        title = newTitle;
        genre = newGenre;
        releasedYear = newReleasedYear;
    }

    // Getter Methods
    std::string getTitle() const {
        return title;
    }

    std::string getGenre() const {
        return genre;
    }

    int getReleasedYear() const {
        return releasedYear;
    }

    // Setter Methods
    bool setTitle(std::string newTitle) {
        if (newTitle.empty() || std::all_of(newTitle.begin(), newTitle.end(), [](unsigned char c) { return std::isspace(c); })) {
            // printf("Title is empty. Please try again. \n");
            return false;
        }
        else {
            title = newTitle;
            return true;
        }
    }

    bool setGenre(std::string newGenre) {
        if (newGenre.empty() || std::all_of(newGenre.begin(), newGenre.end(), [](unsigned char c) { return std::isspace(c); })) {
            // printf("Genre is empty. Please try again. \n");
            return false;
        }
        else {
            genre = newGenre;
            return true;
        }
    }

    bool setReleasedYear(int newReleasedYear) {
        if (newReleasedYear <= 0 || newReleasedYear > 2026) {
            // printf("%d is not a valid release year. Please try again.", newReleasedYear);
            return false;
        }
        else {
            releasedYear = newReleasedYear;
            return true;
        }
    }

};

#endif //UNTITLED_GAME_H