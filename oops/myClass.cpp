#include <iostream>
#include <vector>

using namespace std;

class Chai
{

public:
    // data members(attributes)
    string teaname;             // name of tea
    int servings;               // number of servings
    vector<string> ingredients; // list of ingredients for the tea

    // Default Constructor
 

    void dispalyChaiDetails()
    {
        cout << "Tea Name: " << teaname << endl;
        cout << "Servings: " << servings << endl;
        cout << "Tea Ingredients: ";

        for (string ingredient : ingredients)
        {
            cout << ingredient << " ";
        }

        cout << endl;
    }
};

int main()
{
    Chai chaione;

    chaione.teaname = "lemon tea";
    chaione.servings = 2;
    chaione.ingredients = {"Water", "Tea", "Lemon", "Suger"};

    chaione.dispalyChaiDetails();
    return 0;
}
