// globals.h
#ifndef GLOBALS_H
#define GLOBALS_H
#include <string>
#include <vector>
#include <vector>
#include "models.h"
bool authenticate(const std::string& username, const std::string& password);

extern std::vector<Manager> managers;
extern std::vector<Customer> customers;
extern std::vector<Product> products;
extern std::vector<Order> orders;
extern Cart customerCart;


void serializeCustomer(const std::vector<Customer>& customers, const std::string& filename);
void deserializeCustomer(std::vector<Customer>& customers, const std::string& filename);

void serializeProduct(const std::vector<Product>& products, const std::string& filename);
void deserializeProduct(std::vector<Product>& products, const std::string& filename);

void serializeOrder(const std::vector<Order>& orders, const std::string& filename);
void deserializeOrder(std::vector<Order>& orders, const std::string& filename);

void serializeCart(const Cart& cart, const std::string& filename);
void deserializeCart(Cart& cart, const std::string& filename);

void serializeManager(const vector<Manager>& managers, const string& filename);
void deserializeManager(vector<Manager>& managers, const string& filename);
#endif // GLOBALS_H
