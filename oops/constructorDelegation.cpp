#include <iostream>
#include <vector>

class Chai
{

public:
    std::string teaName;
    int servings;
    std::vector<std::string> ingredients;

    //Delegating Constructor

    Chai (std::string name):Chai(name, 1, {"Water", "Tea Leaves", "Suger"}){}


    // Main Constructor
    Chai(std::string tea, int serv, std::vector<std::string> ingre)
    {
        std::cout << "Param Constuctor Called !!!!";
        teaName = tea;
        servings = serv;
        ingredients = ingre;
    }

    void dispalyChaiDetails()
    {

        std::cout << "Tea Details : \n";
        std::cout << "\t -Tea Name : " << teaName << "\n";
        std::cout << "\t -Servings: " << servings << "\n";
        std::cout << "\t -Tea Ingredients: \n";

        for (std::string ingredient : ingredients)
        {
            std::cout << "\t \t - " << ingredient << "\n";
        }

        std::cout << "\n";
    }
};
int main()
{

    Chai quickChai("QuickChai");
    quickChai.dispalyChaiDetails();

  
    return 0;
}