#include <iostream>
#include <vector>

class Chai {
    private:
        std::string teaName;
        int servings;
        std::vector<std::string> ingredients;
    
    public:

        Chai(){
            teaName ="Unknown Tea";
            servings = 1;
            ingredients ={"Water", "Tea leaves"};
        }

        Chai(std::string name, int serv, std::vector<std::string> ing): teaName(name), servings(serv), ingredients(ingredients){}

        // getter
        std::string getTeaName(){
            return teaName;
        }

        //setter
        void setTeaName(std::string name){
            teaName = name;
        }

        int getServings(){
            return servings;
        }

        void setServings(int serv){
            servings = serv;
        }

        std::vector<std::string> getIngredients(){
            return ingredients;
        }

        void setIngredients(std::vector<std::string> ing){
            ingredients = ing;
        }

        
         void dispalyChaiDetails()
        {

            std::cout <<"Tea Details : \n";
            std::cout << "\t -Tea Name : " << teaName << "\n";
            std::cout << "\t -Servings: " << servings << "\n";
            std::cout << "\t -Tea Ingredients: \n";

             for (std::string ingredient : ingredients)
             {
                std::cout <<"\t \t - "<< ingredient << "\n";
             }

            std::cout << "\n";
         }



};
int main (){

    Chai unkChai;

    // unkChai.dispalyChaiDetails();

    unkChai.setTeaName("ginger tea");
    std::cout<<unkChai.getTeaName();



    return 0;
}