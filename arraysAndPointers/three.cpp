#include <iostream>

using namespace std;

// int* is the data type of pointer 

int* prepareChaiOrders (int cups){
    // allocate memory for variable in dynamic memory (heap) with new keyword i will remain after the function is removed from memory 

    int* orders = new int[cups];

    for (int i = 0; i < cups; i++)
    {
        orders[i] = (i +1) *  10;
    }

    return orders;
    
}

int main (){
 
    int cups = 5;


    int* chaiOrders = prepareChaiOrders(cups);

    for (int i = 0; i < cups; i++)
    {
        cout<<"Cups : "<< i + 1 << " Has " << chaiOrders[i] << '\n';
    }

    // deallocate memory of this array address if we not deallocate after the use is done it will cause memory leak

    delete[] chaiOrders;
    


    return 0;
}