#include "Registry.hpp"
#include <iostream>

void Registry::addNewTeam(const Team& team) {
    teams.push_back(team); // Az új csapat hozzáadása a regiszterhez.
}

void Registry::deleteTeam(const std::string& name) {
    for (auto it = teams.begin(); it != teams.end(); ++it) { // Végigmegy a regiszteren.
        if (it->getName() == name) { // Megkeresi a csapatot név alapján.
            teams.erase(it); // Törli a csapatot a regiszterbõl.
            break; // Kilép a ciklusból, ha a csapatot megtalálta és törölte.
        }
    }
}

void Registry::listTeams() const {
    for (const Team& team : teams) { // Végigmegy a regiszteren.
        std::cout << "Name: " << team.getName() << ", Base size: " << team.getBaseSize() << ", Sport: " << team.getSport() << std::endl; // Kiírja a csapat adatait.
    }
}

std::vector<Team> Registry::searchTeam(const std::string& name) const {
    std::vector<Team> foundTeams; // Vektor létrehozása a megtalált csapatok tárolására.
    for (const Team& team : teams) { // Végigmegy a regiszteren.
        if (team.getName() == name) { // Ellenõrzi, hogy a csapat neve megegyezik-e a keresett névvel.
            foundTeams.push_back(team); // Hozzáadja a megtalált csapatot a vektorhoz.
        }
    }
    return foundTeams; // Visszaadja a megtalált csapatokat.
}

std::vector<Team> Registry::getTeams() const {
    return teams; // Visszaadja az összes csapatot.
}

void Registry::clearTeams() {
    teams.clear(); // Kitörli az összes csapatot a regiszterbõl.
}
