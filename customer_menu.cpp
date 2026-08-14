#include "customer_menu.h"
#include "models.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include "globals.h"
#include "manager_menu.h"

using namespace std;

void addToCart() {
    int id;
    cout << "Enter Product ID to add to cart: ";
    cin >> id;

    // Check if the product exists in the product list
    auto it = find_if(products.begin(), products.end(), [&id](const Product& prod) {
        return prod.id == id;
        });

    if (it != products.end()) {
        // Add the product to the cart
        customerCart.products.push_back(*it);
        customerCart.total += it->price;
        cout << "Product added to cart.\n";
    }
    else {
        cout << "Product not found!\n";
    }
}

void displayBill() {
    cout << "\n--- Cart Bill ---\n";
    if (customerCart.products.empty()) {
        cout << "Your cart is empty.\n";
    }
    else {
        for (const auto& prod : customerCart.products) {
            cout << "Product: " << prod.name << ", Price: $" << prod.price << endl;
        }
        cout << "Total: $" << customerCart.total << endl;
    }
}

void customerMenu() {
    int choice;
    do {
        cout << "\n--- Customer Menu ---\n";
        cout << "1. Search Product\n";
        cout << "2. Add to Cart\n";
        cout << "3. Display Bill\n";
        cout << "4. Log Out\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            searchProduct();
            break;
        case 2:
            addToCart();
            break;
        case 3:
            displayBill();
            break;
        case 4:
            cout << "Logging Out...\n";
            break;
        default:
            cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 4);
}
