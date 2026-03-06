#include <iostream>
#include <vector>

class Chai
{
public:
    // data members(attributes)
    std::string* teaname; // name of tea
    int servings;        // number of servings
    std::vector<std::string> ingredients;

    Chai(std::string tea, int serv, std::vector<std::string> ingre)
    {
        std::cout << "Param Constuctor Called !!!!";
        teaname = new std::string(tea);
        servings = serv;
        ingredients = ingre;
    }

    // copy constructor
    Chai( const Chai& other){
        teaname = new std::string(*other.teaname);
        servings = other.servings;
        ingredients = other.ingredients;

        std::cout<<" copy contructor called \n";
    }

    // distructor
     ~Chai (){
        delete teaname;
        std::cout<<"Destructor Called !!!";
    }

    void dispalyChaiDetails()
    {
        std::cout << "Tea Name: " << *teaname << "\n";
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


    Chai copiedChai = newchai;

    copiedChai.dispalyChaiDetails();

    *newchai.teaname ="modified Lemon Tea";

    std::cout<<"Lemon Tea"<<std::endl;

    newchai.dispalyChaiDetails();

    std::cout<<"Copied Tea"<<std::endl;

    copiedChai.dispalyChaiDetails();


    return 0;
}