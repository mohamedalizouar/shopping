#include "globals.h"
#include <fstream>
#include <iostream>
std::vector<Manager> managers = { {"admin", "admin123"} };
std::vector<Customer> customers;
std::vector<Product> products;
std::vector<Order> orders;
Cart customerCart;

bool authenticate(const std::string& username, const std::string& password) {
    for (const auto& manager : managers) {
        if (manager.username == username && manager.password == password) {
            return true;
        }
    }
    for (const auto& customer : customers) {
        if (customer.name == username && customer.password == password) {
            return true;
        }
    }
    return false;

}
// Serialization functions
void serializeCustomer(const vector<Customer>& customers, const string& filename) {
    ofstream file(filename);
    if (file.is_open()) {
        for (const auto& cust : customers) {
            file << cust.id << "\n" << cust.name << "\n" << cust.address << "\n"
                << cust.contactNumber << "\n" << cust.password << "\n";
        }
        file.close();
    }
    else {
        cout << "Unable to open file for writing.\n";
    }
}

void deserializeCustomer(vector<Customer>& customers, const string& filename) {
    ifstream file(filename);
    if (file.is_open()) {
        Customer cust;
        while (getline(file, cust.id)) {
            getline(file, cust.name);
            getline(file, cust.address);
            getline(file, cust.contactNumber);
            getline(file, cust.password);
            customers.push_back(cust);
        }
        file.close();
    }
    else {
        cout << "Unable to open file for reading.\n";
    }
}

void serializeProduct(const vector<Product>& products, const string& filename) {
    ofstream file(filename);
    if (file.is_open()) {
        for (const auto& prod : products) {
            file << prod.id << "\n" << prod.name << "\n" << prod.price << "\n";
        }
        file.close();
    }
    else {
        cout << "Unable to open file for writing.\n";
    }
}

void deserializeProduct(vector<Product>& products, const string& filename) {
    ifstream file(filename);
    if (file.is_open()) {
        Product prod;
        while (file >> prod.id) {
            file.ignore();
            getline(file, prod.name);
            file >> prod.price;
            file.ignore();
            products.push_back(prod);
        }
        file.close();
    }
    else {
        cout << "Unable to open file for reading.\n";
    }
}

void serializeOrder(const vector<Order>& orders, const string& filename) {
    ofstream file(filename);
    if (file.is_open()) {
        for (const auto& order : orders) {
            file << order.orderId << "\n" << order.product << "\n" << order.quantity << "\n";
        }
        file.close();
    }
    else {
        cout << "Unable to open file for writing.\n";
    }
}

void deserializeOrder(vector<Order>& orders, const string& filename) {
    ifstream file(filename);
    if (file.is_open()) {
        Order order;
        while (file >> order.orderId) {
            file.ignore();
            getline(file, order.product);
            file >> order.quantity;
            file.ignore();
            orders.push_back(order);
        }
        file.close();
    }
    else {
        cout << "Unable to open file for reading.\n";
    }
}

void serializeCart(const Cart& cart, const string& filename) {
    ofstream file(filename);
    if (file.is_open()) {
        for (const auto& prod : cart.products) {
            file << prod.id << "\n" << prod.name << "\n" << prod.price << "\n";
        }
        file << cart.total << "\n";
        file.close();
    }
    else {
        cout << "Unable to open file for writing.\n";
    }
}

void deserializeCart(Cart& cart, const string& filename) {
    ifstream file(filename);
    if (file.is_open()) {
        Product prod;
        while (file >> prod.id) {
            file.ignore();
            getline(file, prod.name);
            file >> prod.price;
            file.ignore();
            cart.products.push_back(prod);
        }
        file >> cart.total;
        file.close();
    }
    else {
        cout << "Unable to open file for reading.\n";
    }
}
// Serialization function for managers
void serializeManager(const vector<Manager>& managers, const string& filename) {
    ofstream file(filename);
    if (file.is_open()) {
        for (const auto& manager : managers) {
            file << manager.username << "\n" << manager.password << "\n";
        }
        file.close();
    }
    else {
        cout << "Unable to open file for writing.\n";
    }
}

// Deserialization function for managers
void deserializeManager(vector<Manager>& managers, const string& filename) {
    ifstream file(filename);
    if (file.is_open()) {
        Manager manager;
        while (getline(file, manager.username)) {
            getline(file, manager.password);
            managers.push_back(manager);
        }
        file.close();
    }
    else {
        cout << "Unable to open file for reading.\n";
    }
}




