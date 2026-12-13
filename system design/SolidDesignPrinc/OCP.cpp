// OCP VIOLETED
// #include <iostream>
// #include <vector>

// using namespace std;

// // Product class representing any item in eCommerce.
// class Product {
// public:
//     string name;
//     double price;

//     Product(string name, double price) {
//         this->name = name;
//         this->price = price;
//     }
// };

// //1. ShoppingCart: Only responsible for Cart related business logic.
// class ShoppingCart {
// private:
//     vector<Product*> products;

// public:
//     void addProduct(Product* p) { 
//         products.push_back(p);
//     }

//     const vector<Product*>& getProducts() { 
//         return products;
//     } 

//     //Calculates total price in cart.
//     double calculateTotal() {
//         double total = 0;
//         for (auto p : products) {
//             total += p->price;
//         }
//         return total;
//     }
// };

// // 2. ShoppingCartPrinter: Only responsible for printing invoices
// class ShoppingCartPrinter {
// private:
//     ShoppingCart* cart; 

// public:
//     ShoppingCartPrinter(ShoppingCart* cart) { 
//         this->cart = cart; 
//     }

//     void printInvoice() {
//         cout << "Shopping Cart Invoice:\n";
//         for (auto p : cart->getProducts()) {
//             cout << p->name << " - Rs " << p->price << endl;
//         }
//         cout << "Total: Rs " << cart->calculateTotal() << endl;
//     }
// };

// // 3. ShoppingCartStorage: Only responsible for saving cart to DB
// class ShoppingCartStorage {
// private:
//     ShoppingCart* cart; 

// public:
//     ShoppingCartStorage(ShoppingCart* cart) { 
//         this->cart = cart; 
//     }

//     void saveToSQLDatabase() {
//         cout << "Saving shopping cart to SQL DB..." << endl;
//     }

//     void saveToMongoDatabase() {
//         cout << "Saving shopping cart to Mongo DB..." << endl;
//     }

//     void saveToFile() {
//         cout << "Saving shopping cart to File..." << endl;
//     }
// };

// int main() {
//     ShoppingCart* cart = new ShoppingCart();

//     cart->addProduct(new Product("Laptop", 50000));
//     cart->addProduct(new Product("Mouse", 2000));

//     ShoppingCartPrinter* printer = new ShoppingCartPrinter(cart);
//     printer->printInvoice();

//     ShoppingCartStorage* db = new ShoppingCartStorage(cart);
//     db->saveToSQLDatabase();

//     return 0;
// }


#include<iostream>
#include<vector>
#include<string>
using namespace std;
class Product{
    public: 
        string name;
        double price;
        Product(string name,double price){
            this->name = name;
            this->price=  price;
        }
};
class ShoppingCart{
    private:
        vector<Product*>products;
    public:
    void addProduct(Product* p){
        products.push_back(p);
    }
    const vector<Product*>&getProducts(){
        return products;
    }
    double calculateTotal(){
        double total  = 0;
        for(auto p:products){
            total += p->price;
        }
        return total;
    }
};

// shopping cart responsiple inly for printing invoice 
class ShoppingCartPrinter{
    private:
    ShoppingCart* cart;
    public:
    ShoppingCartPrinter(ShoppingCart* cart){
        this->cart =cart; 
    }
    void printInvoice(){
        cout << "Shopping Cart Invoice: \n";
        for(auto p : cart->getProducts()){
            cout << p->name << " - Rs " << p->price << endl;
        }
        cout << "Total: rs " << cart->calculateTotal() << endl;
    }
};
// abstract class
class persistence{
    private:
    ShoppingCart* cart;
    public:
    virtual void save(ShoppingCart* cart) = 0;
};
class SQLPresistance : public persistence{
    public:
    void save(ShoppingCart* cart) override{
        cout << "saving shopping cart to sql DB... " << endl;
    }
};
class MongoPresistance : public persistence{
    public : 
    void save(ShoppingCart* cart) override{
        cout << "saving to MONGO DB "  << endl;
    }
};
class FilePresistance : public persistence{
    public:
    void save(ShoppingCart* cart) override{
        cout << "saving to file " << endl;
    }
};
int main(){
    ShoppingCart* cart = new ShoppingCart();
    cart->addProduct(new Product("Laptop",10043));
    cart->addProduct(new Product("Mouse",493));
    ShoppingCartPrinter* printer = new ShoppingCartPrinter(cart);
    printer->printInvoice();
    persistence* db = new SQLPresistance();
    persistence* mongo = new MongoPresistance();
    persistence* file = new FilePresistance();
    db->save(cart);
    mongo->save(cart);
    file->save(cart);
    return 0;
}