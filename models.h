#ifndef MODELS_H
#define MODELS_H

#include <string>
#include <vector>

using namespace std;

struct Customer {
    string id;
    string name; // Used as username for login
    string address;
    string contactNumber;
    string password;
};

struct Manager {
    string username;
    string password;
};

struct Product {
    int id;
    string name;
    double price;
};

struct Order {
    int orderId;
    string product;
    int quantity;
};

struct Cart {
    vector<Product> products;
    double total = 0.0;
};

#endif // MODELS_H

