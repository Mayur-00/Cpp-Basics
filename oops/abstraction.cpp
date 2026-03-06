#include <iostream>
#include <string>

// Abstract Class , a class needs atleast one virtual function/method to be a abstract class
class Tea {
    public:
       virtual void prepareIngredients() = 0;
       virtual void brew() = 0;
       virtual void serv() = 0;
       void makeTea()
       {

        prepareIngredients();
        brew();
        serv();

       }
};

// derived class

class GreenTea : public Tea {

    void prepareIngredients () override {
        std::cout<<" Green Tea Leaves, Water is Ready \n";
    }

    void brew() override {
        std::cout<<" The Green Tea is Brewed \n";
    }

    void serv() override {
        std::cout<<" Green Tea is Served! \n";
    }

};

class MasalaTea : public Tea {
     void prepareIngredients () override {
        std::cout<<" Tea Leaves, Water is Ready alongside Chai Masala \n";
    }

    void brew() override {
        std::cout<<"  Masala Tea is Brewed \n";
    }

    void serv() override {
        std::cout<<" Masala Tea is Served! \n";
    }
};


int main (){

    GreenTea greenTea;
    MasalaTea masalaTea;

    greenTea.makeTea();
    masalaTea.makeTea();


    return 0;
}