#include <iostream>

class Tea {
    protected:
        std::string teaname;
        int servings;
    
    public:
        Tea(std::string name, int serv): teaname(name), servings(serv){
            std::cout<<" Tea Constructor Called "<<teaname<<std::endl;
        }

        virtual void brew()const {
            std::cout << "Brewing "<<teaname<<" with genric method" << std::endl;
        }
        virtual void serve()const {
            std::cout << "Serving "<<servings<<" cups of tea with genric method" << std::endl;
        }

        virtual ~Tea(){
            std::cout << "Tea destructor called for "<<teaname << std::endl;
        }


};

class GreenTea : public Tea {
    public:
        GreenTea(int serve) : Tea("Green Tea",serve){
            std::cout << "Green Tea constructor called" << std::endl;
        }

        void brew () const override{
            std::cout << "Brewing"<< teaname<< "By steeping green tea leaves" << std::endl;
        }

        ~GreenTea(){
            std::cout << "Green Tea Destructor called" << std::endl;
        }

};

class MasalaTea :public Tea {
    public:
        MasalaTea(int serve):Tea("Masala Tea", serve){
            std::cout << "Masala Tea Constructor Called" << std::endl;
        }

        // final keyword ensures that this method cannot be overriden by any child class of masala tea , but you can override from tea class but not from masala tea class
          void brew () const override final{
            std::cout << "Brewing"<< teaname<< "with spices and milk" << std::endl;
        }

        ~MasalaTea(){
            std::cout << "Masala Tea Destructor called" << std::endl;
        }
};


int main (){

    Tea* tea1 = new GreenTea(5);
    Tea* tea2 = new MasalaTea(4);

    tea1->brew();
    tea1->serve();

    tea2->brew();
    tea2->serve();

    delete tea1;
    delete tea2;

    return 0;
}