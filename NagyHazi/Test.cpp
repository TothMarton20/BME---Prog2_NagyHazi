#include "gtest_lite.h"
#include "Registry.hpp"
#include "FileHandler.hpp"
#include <vector>
#include <string>

int main() {
    TEST(FootballTeamTest, ConstructorAndGetters) {
        Team footballTeam("Football Club", 20, "Football", 2);
        EXPECT_EQ(footballTeam.getName(), std::string("Football Club"));
        EXPECT_EQ(footballTeam.getBaseSize(), 20);
        EXPECT_EQ(footballTeam.getSport(), std::string("Football"));
        EXPECT_EQ(footballTeam.getExtraParameter(), 2);
    } END

    TEST(BasketballTeamTest, ConstructorAndGetters) {
        Team basketballTeam("Basketball Team", 15, "Basketball", 10);
        EXPECT_EQ(basketballTeam.getName(), std::string("Basketball Team"));
        EXPECT_EQ(basketballTeam.getBaseSize(), 15);
        EXPECT_EQ(basketballTeam.getSport(), std::string("Basketball"));
        EXPECT_EQ(basketballTeam.getExtraParameter(), 10);
    } END

    TEST(HandballTeamTest, ConstructorAndGetters) {
        Team handballTeam("Handball Team", 18, "Handball", 5000);
        EXPECT_EQ(handballTeam.getName(), std::string("Handball Team"));
        EXPECT_EQ(handballTeam.getBaseSize(), 18);
        EXPECT_EQ(handballTeam.getSport(), std::string("Handball"));
        EXPECT_EQ(handballTeam.getExtraParameter(), 5000);
    } END

    TEST(RegistryTest, AddDeleteClearList) {
        Registry registry;

        Team footballTeam("Football Club", 20, "Football", 2);
        registry.addNewTeam(footballTeam);

        Team basketballTeam("Basketball Team", 15, "Basketball", 10);
        registry.addNewTeam(basketballTeam);

        EXPECT_EQ(registry.getTeams().size(), 2);

        registry.deleteTeam("Football Club");
        EXPECT_EQ(registry.getTeams().size(), 1);

        registry.clearTeams();
        EXPECT_EQ(registry.getTeams().size(), 0);
    } END

    TEST(FileHandlerTest, SaveLoad) {
        FileHandler fileHandler;
        Registry registry;

        Team footballTeam("Football Club", 20, "Football", 2);
        registry.addNewTeam(footballTeam);

        Team basketballTeam("Basketball Team", 15, "Basketball", 10);
        registry.addNewTeam(basketballTeam);

        fileHandler.save(registry.getTeams(), "test.txt");

        std::vector<Team> loadedTeams = fileHandler.load("test.txt");
        EXPECT_EQ(loadedTeams.size(), 2);
        EXPECT_EQ(loadedTeams[0].getName(), std::string("Football Club"));
        EXPECT_EQ(loadedTeams[1].getName(), std::string("Basketball Team"));
    } END

    return 0;
}
