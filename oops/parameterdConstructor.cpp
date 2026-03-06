#include <iostream>
#include <vector>

class Chai
{
public:
    // data members(attributes)
    std::string teaname; // name of tea
    int servings;        // number of servings
    std::vector<std::string> ingredients;

    Chai(std::string tea, int serv, std::vector<std::string> ingre)
    {
        std::cout << "Param Constuctor Called !!!!";
        teaname = tea;
        servings = serv;
        ingredients = ingre;
    }

    void dispalyChaiDetails()
    {
        std::cout << "Tea Name: " << teaname << "\n";
        std::cout << "Servings: " << servings << "\n";
        std::cout << "Tea Ingredients: ";

        for (std::string ingredient : ingredients)
        {
            std::cout << ingredient << " ";
        }

        std::cout << "\n";
    }
};

int main()
{
    Chai newchai("lemon", 5, {"lemon", "water", "sugar", "Tea leaves"});

    newchai.dispalyChaiDetails();

    return 0;
}