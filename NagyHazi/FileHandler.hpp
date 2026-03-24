#ifndef FILEHANDLER_HPP
#define FILEHANDLER_HPP

#include <string>
#include <vector>
#include "Team.hpp"

class FileHandler { // A FileHandler nevû osztály definíciója.
public:
    void save(const std::vector<Team>& teams, const std::string& filename);
    // A save függvény deklarációja, amely elmenti a csapatok listáját egy fájlba.

    std::vector<Team> load(const std::string& filename);
    // A load függvény deklarációja, amely betölti a csapatok listáját egy fájlból.
};

#endif
