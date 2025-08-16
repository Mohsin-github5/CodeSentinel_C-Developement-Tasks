#include <iostream>
using namespace std;

class Product {
public:
    int productID;
    string productName;
    float productPrice;
    int productQuantity;

   
    void addProduct() {
        cout << "\nEnter Product ID: ";
        cin >> productID;
        cout << "Enter Product Name: ";
        cin >> productName;
        cout << "Enter Price: ";
        cin >> productPrice;
        cout << "Enter Quantity: ";
        cin >> productQuantity;
    }

    
    void showProduct() {
        cout << "ID: " << productID
             << " | Name: " << productName
             << " | Price: " << productPrice
             << " | Quantity: " << productQuantity << endl;
    }
};

int main() {
    Product inventory[100];   
    int totalProducts = 0;    
    int choice;

    cout << "==============================\n";
    cout << "   INVENTORY MANAGEMENT SYSTEM\n";
    cout << "==============================\n";

    do {
 
        cout << "\nMenu:\n";
        cout << "1. Add New Product\n";
        cout << "2. View All Products\n";
        cout << "3. Search Product by ID\n";
        cout << "4. Update Product Quantity\n";
        cout << "5. Exit Program\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "\n--- Add New Product ---\n";
            inventory[totalProducts].addProduct();
            totalProducts++;
            cout << "Product added successfully!\n";
        }
        else if (choice == 2) {
            cout << "\n--- Product List ---\n";
            if (totalProducts == 0) {
                cout << "No products in inventory yet.\n";
            } else {
                for (int i = 0; i < totalProducts; i++) {
                    inventory[i].showProduct();
                }
            }
        }
        else if (choice == 3) {
            cout << "\n--- Search Product ---\n";
            int searchID;
            cout << "Enter Product ID to search: ";
            cin >> searchID;

            bool found = false;
            for (int i = 0; i < totalProducts; i++) {
                if (inventory[i].productID == searchID) {
                    cout << "Product found:\n";
                    inventory[i].showProduct();
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Sorry, no product found with ID " << searchID << ".\n";
            }
        }
        else if (choice == 4) {
            cout << "\n--- Update Quantity ---\n";
            int updateID, newQuantity;
            cout << "Enter Product ID to update: ";
            cin >> updateID;
            cout << "Enter new quantity: ";
            cin >> newQuantity;

            bool updated = false;
            for (int i = 0; i < totalProducts; i++) {
                if (inventory[i].productID == updateID) {
                    inventory[i].productQuantity = newQuantity;
                    cout << "Quantity updated successfully!\n";
                    updated = true;
                    break;
                }
            }
            if (!updated) {
                cout << "Product with ID " << updateID << " not found.\n";
            }
        }
        else if (choice == 5) {
            cout << "\nThank you for using\n";
        }
        else {
            cout << "\nInvalid! Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}
