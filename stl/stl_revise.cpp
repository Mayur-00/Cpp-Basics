#include <bits/stdc++.h>
#include <iostream>

// CONTAINERS:
// Pair:
void explainPair()
{
    std::pair<int, int> p = {1, 3};

    // nested Pair:
    std::pair<int, std::pair<int, int>> np = {1, {2, 3}};
    std::cout << np.second.first;

    // Array of Pairs:
    std::pair<int, int> arr[] = {{1, 2}, {3, 4}, {4, 5}};
    std::cout << arr[0].second;
}

// Vector :
void explainVector()
{
    std::vector<int> v;

    v.push_back(5);

    // emplace back is generally considerd faseter than the push back
    v.emplace_back(10);

    // for (int element : v)
    // {
    //     std::cout << element << "\n";
    // };

    std::vector<std::pair<int, int>> pvector;
    pvector.push_back({1, 2});
    pvector.emplace_back(4, 5);

    // we can add size to vector and when the we push back or emplace back it automatically increases its size
    std::vector<int> vsi(5);

    // its the vector of length 5 with 20 stored in each index
    std::vector<int> vs(5, 20);

    // its a copy of the vs vector in vs is passed by value it means it copys only value not an reference of an entire vector
    std::vector<int> vcopy(vs);

    // iterators

    // iterator points to the memory location of the element
    std::vector<int>::iterator it = v.begin();
    std::cout << *(it) << " ";
    it++;
    std::cout << *(it) << " ";

    // v.end will not point to the address of last element of the vector it will point to next address of the last element of the vector
    // im order to access the last element we have to do it -1;
    // std::vector<int>::iterator it = v.end();

    // now v.back willl point to the last element
    std::cout<<v.back()<< "\n";

    //print the vector

    for(auto it :v){
        std::cout<<it<<"\n";
    }
}

// List : 
void explainList(){
 std::list<int> ls;
 ls.push_back(2);
 ls.emplace_back(3);

 ls.push_front(4);
 ls.emplace_front(6);

 for (auto elem :ls){
    std::cout<<elem<<" ";
 }
}

//Stack:
void explainStack (){
    std::stack<int> st;

    st.push(2); //{2}
    st.push(3); //{3,2}
    st.push(4); //{4,3,2}
    st.push(8); //{8,4,3,2}
    st.emplace(5); //{5,8,4,3,2}

    std::cout<<st.top()<<"\n";
    st.pop(); // pops out element on top
    std::cout<<st.top()<<"\n";
    std::cout<<st.size()<<"\n";
}

int main()
{

    // explainPair();
    // explainVector();
    // explainList();
    explainStack();
    return 0;
}