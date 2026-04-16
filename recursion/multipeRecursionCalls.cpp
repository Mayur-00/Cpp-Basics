#include <iostream>


int fibon(int n){
    if(n <=1 ){
        return n;
    } 
     return fibon(n-1) + fibon(n-2);
};

int main (){

    int n;
    std::cin>>n;

    std::cout<<fibon(n);

    return 0;
};