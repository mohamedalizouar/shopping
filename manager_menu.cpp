#include "manager_menu.h"
#include "models.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include "globals.h" 

using namespace std;

 

void addProduct() {
    Product prod;
    cout << "Enter Product ID: ";
    cin >> prod.id;
    cout << "Enter Product Name: ";
    cin.ignore();
    getline(cin, prod.name);
    cout << "Enter Product Price: ";
    cin >> prod.price;
    products.push_back(prod);
    cout << "Product added successfully!\n";
}

void deleteProduct() {
    int id;
    cout << "Enter Product ID to delete: ";
    cin >> id;
    auto it = remove_if(products.begin(), products.end(), [&id](Product& prod) {
        return prod.id == id;
        });
    if (it != products.end()) {
        products.erase(it, products.end());
        cout << "Product deleted successfully!\n";
    }
    else {
        cout << "Product not found!\n";
    }
}

void editProduct() {
    int id;
    cout << "Enter Product ID to update: ";
    cin >> id;
    auto it = find_if(products.begin(), products.end(), [&id](Product& prod) {
        return prod.id == id;
        });
    if (it != products.end()) {
        cout << "Enter new name: ";
        cin.ignore();
        getline(cin, it->name);
        cout << "Enter new price: ";
        cin >> it->price;
        cout << "Product updated successfully!\n";
    }
    else {
        cout << "Product not found!\n";
    }
}

void viewProducts() {
    cout << "\n--- Product List ---\n";
    for (const auto& prod : products) {
        cout << "ID: " << prod.id << ", Name: " << prod.name << ", Price: $" << prod.price << endl;
    }
}

void searchProduct() {
    int id;
    cout << "Enter Product ID to search: ";
    cin >> id;
    auto it = find_if(products.begin(), products.end(), [&id](const Product& prod) {
        return prod.id == id;
        });
    if (it != products.end()) {
        cout << "Product found: ID: " << it->id << ", Name: " << it->name << ", Price: $" << it->price << endl;
    }
    else {
        cout << "Product not found!\n";
    }
}

void addOrder() {
    Order ord;
    cout << "Enter Order ID: ";
    cin >> ord.orderId;
    cout << "Enter Product Name: ";
    cin.ignore();
    getline(cin, ord.product);
    cout << "Enter Quantity: ";
    cin >> ord.quantity;
    orders.push_back(ord);
    cout << "Order added successfully!\n";
}

void deleteOrder() {
    int orderId;
    cout << "Enter Order ID to delete: ";
    cin >> orderId;
    auto it = remove_if(orders.begin(), orders.end(), [&orderId](Order& ord) {
        return ord.orderId == orderId;
        });
    if (it != orders.end()) {
        orders.erase(it, orders.end());
        cout << "Order deleted successfully!\n";
    }
    else {
        cout << "Order not found!\n";
    }
}

void editOrder() {
    int orderId;
    cout << "Enter Order ID to update: ";
    cin >> orderId;
    auto it = find_if(orders.begin(), orders.end(), [&orderId](Order& ord) {
        return ord.orderId == orderId;
        });
    if (it != orders.end()) {
        cout << "Enter new product name: ";
        cin.ignore();
        getline(cin, it->product);
        cout << "Enter new quantity: ";
        cin >> it->quantity;
        cout << "Order updated successfully!\n";
    }
    else {
        cout << "Order not found!\n";
    }
}

void viewOrders() {
    cout << "\n--- Order List ---\n";
    for (const auto& ord : orders) {
        cout << "Order ID: " << ord.orderId << ", Product: " << ord.product << ", Quantity: " << ord.quantity << endl;
    }
}

void searchOrder() {
    int orderId;
    cout << "Enter Order ID to search: ";
    cin >> orderId;
    auto it = find_if(orders.begin(), orders.end(), [&orderId](const Order& ord) {
        return ord.orderId == orderId;
        });
    if (it != orders.end()) {
        cout << "Order found: Order ID: " << it->orderId << ", Product: " << it->product << ", Quantity: " << it->quantity << endl;
    }
    else {
        cout << "Order not found!\n";
    }
}

void managerMenu() {
    int choice;
    do {
        cout << "\n--- Manager Menu ---\n";
        cout << "1. Manage Products\n";
        cout << "2. Manage Orders\n";
        cout << "3. Log Out\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            int productChoice;
            cout << "\n--- Manage Products ---\n";
            cout << "1. Add Product\n";
            cout << "2. Delete Product\n";
            cout << "3. Edit Product\n";
            cout << "4. View Products\n";
            cout << "5. Search Product\n";
            cout << "6. Back to Manager Menu\n";
            cout << "Enter your choice: ";
            cin >> productChoice;
            switch (productChoice) {
            case 1: addProduct(); break;
            case 2: deleteProduct(); break;
            case 3: editProduct(); break;
            case 4: viewProducts(); break;
            case 5: searchProduct(); break;
            }
            break;
        case 2:
            int orderChoice;
            cout << "\n--- Manage Orders ---\n";
            cout << "1. Add Order\n";
            cout << "2. Delete Order\n";
            cout << "3. Edit Order\n";
            cout << "4. View Orders\n";
            cout << "5. Search Order\n";
            cout << "6. Back to Manager Menu\n";
            cout << "Enter your choice: ";
            cin >> orderChoice;
            switch (orderChoice) {
            case 1: addOrder(); break;
            case 2: deleteOrder(); break;
            case 3: editOrder(); break;
            case 4: viewOrders(); break;
            case 5: searchOrder(); break;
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
