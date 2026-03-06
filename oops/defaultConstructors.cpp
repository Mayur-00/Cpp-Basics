#include <iostream>
#include <vector>

class Chai
{
public:
    // data members(attributes)
    std::string teaname; // name of tea
    int servings;        // number of servings
    std::vector<std::string> ingredients;

    // Default Constructor
    Chai()
    {
        std::cout << "Constuctor Called !!!!";
        teaname = "unknown tea";
        servings = 5;
        ingredients = {"water", "tea leaves"};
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
    Chai chaione;

    chaione.dispalyChaiDetails();

    return 0;
}