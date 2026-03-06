#include <iostream>

using namespace std;
int main() {

    int n = 9;
    
    for (int i = 1; i <=n; i++)
    {

       for (int j= n; j>=i; j--)
       {
       cout<<j-i;
        
       };
       cout<<endl;
       
    }
    
  return 0;
}; 