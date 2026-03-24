#pragma once // Ez a direktíva biztosítja, hogy a fájl tartalma csak egyszer legyen beillesztve a fordítási egységbe.

#ifndef TEAM_HPP
#define TEAM_HPP

#include <string> // A string osztály használatához szükséges fejléc importálása.

class Team { // A Team nevû osztály definíciója.
private:
    std::string name; // A csapat neve
    int baseSize; // A csapat mérete
    std::string sport; // A sportág neve
    int extraParameter; // Egy opcionális extra paraméter

public:
    Team(const std::string& name, int baseSize, const std::string& sport, int extraParameter = 0); // Konstruktor

    std::string getName() const; // Visszaadja a csapat nevét
    int getBaseSize() const; // Visszaadja a csapat alapméretét
    std::string getSport() const; // Visszaadja a sportág nevét
    int getExtraParameter() const; // Visszaadja az extra paraméter értékét
};

#endif
