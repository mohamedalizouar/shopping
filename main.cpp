#include <iostream>
#include "admin_menu.h"
#include "manager_menu.h"
#include "customer_menu.h"
#include "globals.h"
using namespace std;

int main() {
    int userType;
    string username, password;

    // Deserialize data from files
    deserializeCustomer(customers, "customers.txt");
    deserializeProduct(products, "products.txt");
    deserializeOrder(orders, "orders.txt");
    deserializeCart(customerCart, "cart.txt");
    deserializeManager(managers, "managers.txt"); 

    do {
        cout << "--- Welcome to the System ---\n";
        cout << "1. Admin Login\n";
        cout << "2. Manager Login\n";
        cout << "3. Customer Login\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> userType;

        switch (userType) {
        case 1:
            cout << "Enter Admin Username: ";
            cin >> username;
            cout << "Enter Admin Password: ";
            cin >> password;
            if (authenticate(username, password)) {
                adminMenu(); // This will return to main menu after logout
            }
            else {
                cout << "Invalid credentials!\n";
            }
            break;
        case 2:
            cout << "Enter Manager Username: ";
            cin >> username;
            cout << "Enter Manager Password: ";
            cin >> password;
            if (authenticate(username, password)) {
                managerMenu(); // This will return to main menu after logout
            }
            else {
                cout << "Invalid credentials!\n";
            }
            break;
        case 3:
            cout << "Enter Customer Username: ";
            cin >> username;
            cout << "Enter Customer Password: ";
            cin >> password;
            if (authenticate(username, password)) {
                customerMenu(); // This will return to main menu after logout
            }
            else {
                cout << "Invalid credentials!\n";
            }
            break;
        case 4:
            // Serialize data to files
            serializeCustomer(customers, "customers.txt");
            serializeProduct(products, "products.txt");
            serializeOrder(orders, "orders.txt");
            serializeCart(customerCart, "cart.txt");
            serializeManager(managers, "managers.txt");

            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice! Please try again.\n";
            break;
        }

    } while (userType != 4); // Continue looping until the user chooses to exit

    return 0;
}

