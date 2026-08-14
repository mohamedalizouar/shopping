#include "admin_menu.h"
#include "models.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include "globals.h" 

using namespace std;




void addManager() {
    Manager mgr;
    cout << "Enter Manager Username: ";
    cin >> mgr.username;
    cout << "Enter Password: ";
    cin >> mgr.password;
    managers.push_back(mgr);
    cout << "Manager added successfully!\n";
}

void deleteManager() {
    string username;
    cout << "Enter Manager Username to delete: ";
    cin >> username;
    auto it = remove_if(managers.begin(), managers.end(), [&username](Manager& mgr) {
        return mgr.username == username;
        });
    if (it != managers.end()) {
        managers.erase(it, managers.end());
        cout << "Manager deleted successfully!\n";
    }
    else {
        cout << "Manager not found!\n";
    }
}

void editManager() {
    string username;
    cout << "Enter Manager Username to update: ";
    cin >> username;
    auto it = find_if(managers.begin(), managers.end(), [&username](Manager& mgr) {
        return mgr.username == username;
        });
    if (it != managers.end()) {
        cout << "Enter new password: ";
        cin >> it->password;
        cout << "Manager updated successfully!\n";
    }
    else {
        cout << "Manager not found!\n";
    }
}

void viewManagers() {
    cout << "\n--- Manager List ---\n";
    for (const auto& mgr : managers) {
        cout << "Username: " << mgr.username << endl;
    }
}

void searchManager() {
    string username;
    cout << "Enter Manager Username to search: ";
    cin >> username;
    auto it = find_if(managers.begin(), managers.end(), [&username](const Manager& mgr) {
        return mgr.username == username;
        });
    if (it != managers.end()) {
        cout << "Manager found: Username: " << it->username << endl;
    }
    else {
        cout << "Manager not found!\n";
    }
}

void addCustomer() {
    Customer cust;
    cout << "Enter Customer ID: ";
    cin >> cust.id;
    cout << "Enter Customer Name (used as username): ";
    cin.ignore();
    getline(cin, cust.name);
    cout << "Enter Customer Address: ";
    getline(cin, cust.address);
    cout << "Enter Customer Contact Number: ";
    getline(cin, cust.contactNumber);
    cout << "Enter Password: ";
    cin >> cust.password;
    customers.push_back(cust);
    cout << "Customer added successfully!\n";
}

void deleteCustomer() {
    string id;
    cout << "Enter Customer ID to delete: ";
    cin >> id;
    auto it = remove_if(customers.begin(), customers.end(), [&id](Customer& cust) {
        return cust.id == id;
        });
    if (it != customers.end()) {
        customers.erase(it, customers.end());
        cout << "Customer deleted successfully!\n";
    }
    else {
        cout << "Customer not found!\n";
    }
}

void editCustomer() {
    string id;
    cout << "Enter Customer ID to update: ";
    cin >> id;
    auto it = find_if(customers.begin(), customers.end(), [&id](Customer& cust) {
        return cust.id == id;
        });
    if (it != customers.end()) {
        cout << "Customer found.\n";
        cout << "1. Update Name\n";
        cout << "2. Update Address\n";
        cout << "3. Update Contact Number\n";
        cout << "4. Update Password\n";
        cout << "Enter your choice: ";
        int choice;
        cin >> choice;
        cin.ignore(); // To ignore the newline character left in the buffer

        switch (choice) {
        case 1:
            cout << "Enter new name: ";
            getline(cin, it->name);
            break;
        case 2:
            cout << "Enter new address: ";
            getline(cin, it->address);
            break;
        case 3:
            cout << "Enter new contact number: ";
            getline(cin, it->contactNumber);
            break;
        case 4:
            cout << "Enter new password: ";
            getline(cin, it->password);
            break;
        default:
            cout << "Invalid choice!\n";
            return;
        }
        cout << "Customer updated successfully!\n";
    }
    else {
        cout << "Customer not found!\n";
    }
}


void viewCustomers() {
    cout << "\n--- Customer List ---\n";
    for (const auto& cust : customers) {
        cout << "ID: " << cust.id << ", Name: " << cust.name << ", Address: " << cust.address
            << ", Contact Number: " << cust.contactNumber << endl;
    }
}

void searchCustomer() {
    string id;
    cout << "Enter Customer ID to search: ";
    cin >> id;
    auto it = find_if(customers.begin(), customers.end(), [&id](const Customer& cust) {
        return cust.id == id;
        });
    if (it != customers.end()) {
        cout << "Customer found: ID: " << it->id << ", Name: " << it->name << ", Address: "
            << it->address << ", Contact Number: " << it->contactNumber << endl;
    }
    else {
        cout << "Customer not found!\n";
    }
}

void adminMenu() {
   
        int choice;
        do {
            cout << "\n--- Admin Menu ---\n";
            cout << "1. Manage Managers\n";
            cout << "2. Manage Customers\n";
            cout << "3. Log Out\n";
            cout << "Enter your choice: ";
            cin >> choice;

            switch (choice) {
            case 1:
                int managerChoice;
                cout << "\n--- Manage Managers ---\n";
                cout << "1. Add Manager\n";
                cout << "2. Delete Manager\n";
                cout << "3. View Managers\n";
                cout << "4. Search Manager\n";
                cout << "5. Update Manager\n";
                cout << "6. Back to Admin Menu\n";
                cout << "Enter your choice: ";
                cin >> managerChoice;
                switch (managerChoice) {
                case 1: addManager(); break;
                case 2: deleteManager(); break;
                case 3: viewManagers(); break;
                case 4: searchManager(); break;
                case 5: editManager(); break;
                }
                break;
            case 2:
                int customerChoice;
                cout << "\n--- Manage Customers ---\n";
                cout << "1. Add Customer\n";
                cout << "2. Delete Customer\n";
                cout << "3. View Customers\n";
                cout << "4. Search Customer\n";
                cout << "5. Back to Admin Menu\n";
                cout << "Enter your choice: ";
                cin >> customerChoice;
                switch (customerChoice) {
                case 1: addCustomer(); break;
                case 2: deleteCustomer(); break;
                case 3: viewCustomers(); break;
                case 4: searchCustomer(); break;
                }
                break;
            case 3:
                cout << "Logging Out...\n";
                break;
            default:
                cout << "Invalid choice! Please try again.\n";
            }
        } while (choice != 3);
    }

