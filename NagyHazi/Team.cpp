#include "Team.hpp"

Team::Team(const std::string& name, int baseSize, const std::string& sport, int extraParameter)
    : name(name), baseSize(baseSize), sport(sport), extraParameter(extraParameter) {}
    // Konstruktor definiálása, amely inicializálja az adattagokat a megadott értékekkel.

std::string Team::getName() const {
    return name; // Visszaadja a csapat nevét.
}

int Team::getBaseSize() const {
    return baseSize; // Visszaadja a csapat alapméretét.
}

std::string Team::getSport() const {
    return sport; // Visszaadja a sportág nevét.
}

int Team::getExtraParameter() const {
    return extraParameter; // Visszaadja az extra paraméter értékét.
}
