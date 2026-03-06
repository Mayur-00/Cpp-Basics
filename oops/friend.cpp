#include <iostream>
#include <vector>
#include <string>

class Chai {
    private :
        std::string teaName;
        int servings;

    public:
        Chai(std::string name, int serv): teaName(name), servings(serv){};


        // friend keyword gives member-level access to a function/class of a class 

        friend bool compareServ(const Chai &chai1, const Chai &chai2);

        void displayChai  () const{
            std::cout<<"Tea info : \n"<<"\t - Name : "<<teaName <<"\n" <<"\t - Servings : " << servings << std::endl;
        }
};

bool compareServ(const Chai &chai1, const Chai &chai2){
    return chai1.servings > chai2.servings;
}

int main () {

    Chai masalaChai("Masala Tea", 53);
    Chai lemonChai("Lemon Tea", 8);

    masalaChai.displayChai();
    lemonChai.displayChai();

    if(compareServ(masalaChai, lemonChai)){
        std::cout<<"Masala Chai is most liked Chai";
    } else {
         std::cout<<"Lemon Chai is most liked Chai";
    }

    return 0;
}