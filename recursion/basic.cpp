#include <iostream>


// infinite recursion:
void infiniteRecursion(){
    std::cout<<"f";
    infiniteRecursion();
}

int count = 0;

// base condition recursion;

void baseRec (){
    if(count == 4){
        return;
    } else {
        std::cout<<count<<"\n";
        count++;
        baseRec();
    }
}

int main (){

    // infiniteRecursion();
    baseRec();
    return 0;
};