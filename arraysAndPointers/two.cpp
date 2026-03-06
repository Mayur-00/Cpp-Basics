#include <iostream>

using namespace std;

int totalChaiServed(int chai[], int size){
    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total += chai[i];
    }

    return total;
    
}

int main (){

    int chaiCups[7] ={45, 56, 89, 34, 23, 43,60};

    cout<<"Total Chai Cups Served : "<<totalChaiServed(chaiCups, 7);

 
    


    return 0;
}