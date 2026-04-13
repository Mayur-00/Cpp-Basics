#include <iostream>
#include <vector>
#include <deque>
#include <set>
#include <map>
#include <list>
#include <string>
#include <ctime>
#include <unordered_map>
#include <unordered_set>

class Products {

};

struct Product {
    int productId;
    std::string name;
    std::string category;
};

struct Order{
    int orderId;
    int productId;
    int quatity;
    std::string customerId;
    time_t orderDate;
};


int main (){

    std::vector<Product> products = {
        {101, "laptop", "Electronics"},
        {102, "iphone", "Electronics"},
        {103, "bluetooth speaker", "Electronics"},
        {104, "blender", "Appliences"},
        {105, "Coffie mechine", "Appliences"},
        {106, "Desk lamp", "Home"},
        {107, "clock", "Home"},
    };


    std::deque<std::string> recentCustomers ={"C001", "C002", "C003"};

    recentCustomers.push_back("C004");
    recentCustomers.push_back("C005");

    std::list<Order> orderHistory;

    orderHistory.push_back({1, 101, 2, "C003", time(0)});
    orderHistory.push_back({2, 102, 1, "C001", time(0)});
    orderHistory.push_back({3, 106, 4, "C004", time(0)});

    std::set<std::string> categories;

    for(const auto &product : products){
        categories.insert(product.category);
    };

    std::map<int, int> productStock ={
        {101, 10},
        {102, 5},
        {103, 12},
        {104, 18},
        {105, 15},
        {106, 20},
        {107, 16}
    };

     std::multimap<std::string, Order> customerOrders;

     for(const auto &order : orderHistory){
        customerOrders.insert({order.customerId, order});

     };

     std::unordered_map<std::string, std::string> customerData ={
        {"C001", "Alice"},
        {"C002", "Mayur"},
        {"C003", "Max"},
        {"C004", "Jon"},
        {"C005", "Eleven"},
     };

     std::unordered_set<int> uniqueProductIds;

     for(const auto &product : products){
        uniqueProductIds.insert(product.productId);
     };

     std::cout<<"customers : \n";






    return 0;


}