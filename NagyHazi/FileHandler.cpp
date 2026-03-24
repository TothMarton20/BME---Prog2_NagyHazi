#include "FileHandler.hpp"
#include <fstream>
#include <iostream>
#include <sstream>

void FileHandler::save(const std::vector<Team>& teams, const std::string& filename) {
    std::ofstream file(filename); // Megnyit egy fájlt írásra.
    if (file.is_open()) { // Ellenõrzi, hogy a fájl sikeresen megnyílt-e.
        for (const Team& team : teams) { // Végigmegy a csapatok listáján.
            file << "Name: " << team.getName() << ", Base size: " << team.getBaseSize() << ", Sport: " << team.getSport() << std::endl;
            // Kiírja a csapat adatait a fájlba.
        }
        file.close(); // Bezárja a fájlt.
    }
    else {
        std::cerr << "Error opening file!" << std::endl; // Hibaüzenetet ír ki, ha a fájl megnyitása sikertelen.
    }
}

std::vector<Team> FileHandler::load(const std::string& filename) {
    std::vector<Team> teams; // Létrehoz egy üres vektort a csapatok tárolására.
    std::ifstream file(filename); // Megnyit egy fájlt olvasásra.
    if (file.is_open()) { // Ellenõrzi, hogy a fájl sikeresen megnyílt-e.
        std::string line;
        while (std::getline(file, line)) { // Beolvassa a fájl minden sorát.
            std::string name, sport;
            int baseSize;

            std::istringstream lineStream(line); // Létrehoz egy string stream-et a sor feldolgozásához.

            std::string nameLabel, baseSizeLabel, sportLabel;
            std::string baseSizeStr;

            if (std::getline(lineStream, nameLabel, ':') && std::getline(lineStream, name, ',') &&
                std::getline(lineStream, baseSizeLabel, ':') && std::getline(lineStream, baseSizeStr, ',') &&
                std::getline(lineStream, sportLabel, ':') && std::getline(lineStream, sport)) {
                // Ha a sor megfelelõen formázott, beolvassa az adatokat.

                name = name.substr(1); // Eltávolítja a felesleges szóközt a name elejérõl.
                baseSize = std::stoi(baseSizeStr.substr(1)); // Konvertálja az alapméretet int típusra, és eltávolítja a felesleges szóközt.
                sport = sport.substr(1); // Eltávolítja a felesleges szóközt a sport elejérõl.

                teams.push_back(Team(name, baseSize, sport)); // Hozzáad egy új csapatot a vektorhoz.
            }
        }
        file.close(); // Bezárja a fájlt.
    } else {
        std::cerr << "Error opening file!" << std::endl; // Hibaüzenetet ír ki, ha a fájl megnyitása sikertelen.
    }
    return teams; // Visszaadja a beolvasott csapatok listáját.
}
