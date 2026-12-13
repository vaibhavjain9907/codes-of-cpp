//SRP VOILETED

// #include<iostream>
// #include<vector>
// using namespace std;
// class Product{
//     public:
//         string name;
//         double price;
//         Product(string name,double price){
//             this->name = name;
//             this->price = price;
//         }
// };
// class ShoppingCart{
//     private:
//         vector<Product*>products;
//     public:
//         void addProduct(Product* p){
//             products.push_back(p);
//         }
//         const vector<Product*>& getProducts(){
//             return products;

//         }

//         double calculateTotal(){
//             double total = 0.0;
//             for(auto p: products){
//               total += p->price;

//             }
//             return total;
//         }

//         void printInvoice(){
//             cout << "Shopping cart invoice:\n";
//             for(auto p:products){
//                 cout << p->name << "- $" << p->price << endl;
//             }
//             cout << "Total: $" << calculateTotal() << endl;

//         }
//         void saveToDataBase(){
//             cout << "Saving to DataBase..." << endl;
//         }
// };
// int main(){
//      ShoppingCart* cart = new ShoppingCart();
//     cart->addProduct(new Product("Laptop",15000));
//     cart->addProduct(new Product("Mouse",500));
// cart->printInvoice();
// cart->saveToDataBase();
// return 0;
// }

//SRP FOLLOWED
#include <iostream>
#include <vector>
#include <string>

using namespace std;

// --- 1. CORE DATA MODEL ---
class Product {
public:
    string name;
    double price;

    Product(string name, double price) {
        this->name = name;
        this->price = price;
    }
};

// --- 2. THE SHOPPING CART (Only manages items and basic cart math) ---
class ShoppingCart {
private:
    vector<Product*> products;

public:
    void addProduct(Product* p) {
        products.push_back(p);
    }

    const vector<Product*>& getProducts() const {
        return products;
    }

    double calculateTotal() const {
        double total = 0.0;
        for (auto p : products) {
            total += p->price;
        }
        return total;
    }
};

// --- 3. INVOICE PRINTER (Only handles presentation logic) ---
class InvoicePrinter {
public:
    void printInvoice(const ShoppingCart& cart) {
        cout << "Shopping cart invoice:\n";
        for (auto p : cart.getProducts()) {
            cout << p->name << " - $" << p->price << endl;
        }
        cout << "Total: $" << cart.calculateTotal() << endl;
    }
};

// --- 4. CART REPOSITORY (Only handles database persistence) ---
class CartRepository {
public:
    void saveToDatabase(const ShoppingCart& cart) {
        // In a real app, you would loop through cart.getProducts() and insert them into a DB
        cout << "Saving " << cart.getProducts().size() << " items to DataBase..." << endl;
    }
};

// --- MAIN EXECUTION ---
int main() {
    // Initialize the cart
    ShoppingCart* cart = new ShoppingCart();
    cart->addProduct(new Product("Laptop", 15000));
    cart->addProduct(new Product("Mouse", 500));

    // Handle printing responsibility
    InvoicePrinter printer;
    printer.printInvoice(*cart);

    // Handle database responsibility
    CartRepository repository;
    repository.saveToDatabase(*cart);

    // Clean up dynamically allocated memory
    for (auto p : cart->getProducts()) {
        delete p;
    }
    delete cart;

    return 0;
}