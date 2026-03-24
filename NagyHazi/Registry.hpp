#ifndef REGISTRY_HPP
#define REGISTRY_HPP

#include "Team.hpp"
#include <vector>
#include <string>

class Registry { // A Registry nevû osztály definíciója.
private:
    std::vector<Team> teams; // Vektor a csapatok tárolására.

public:
    void addNewTeam(const Team& team); // Új csapat hozzáadása.
    void deleteTeam(const std::string& name); // Csapat törlése név alapján.
    void listTeams() const; // Csapatok listázása.
    std::vector<Team> getTeams() const; // Az összes csapat visszaadása.
    std::vector<Team> searchTeam(const std::string& name) const; // Csapatok keresése név alapján.
    void clearTeams(); // Az összes csapat törlése.
};

#endif
