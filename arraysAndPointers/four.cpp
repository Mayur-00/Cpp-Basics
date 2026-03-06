#include <iostream>

using namespace std;


int main() {

  // 2d array

  int chaiSales[3][7] = {
    {34, 45, 36, 23, 41, 67, 12},
    {43, 54, 63, 32, 14, 76, 21},
    {24, 55, 86, 93, 11, 07, 32},
  };

   for (int i = 0; i < 3; i++)
   {
    cout <<" i am at shop : "<< i+1 << '\n'; 

    for (int j = 0; j < 7; j++)
    {
      cout<<chaiSales[i][j] << "\n";
    };
    
   };

  return 0;
}