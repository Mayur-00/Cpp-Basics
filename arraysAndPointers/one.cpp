#include <iostream>

using namespace std;

int main (){

    int chaiTemp[5] ={45, 56, 89, 34, 23};

    cout<<"chai Tempratures : "<<endl;

    // for(int temp : chaiTemp){
    //     cout<<temp <<endl;
    // }

    for (int i = 0; i < 5; i++)
    {
        cout<<chaiTemp[i] << " Degree C \n";
    };
    


    return 0;
}