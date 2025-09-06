#include <iostream>
#include <string>
using namespace std;

class Product 
{
protected:
    string name;
    double price;
public:
    Product(string n, double p) : name(n), price(p) {}
    virtual void display()
	{
        cout<<"Product Name: "<<name<<endl;
        cout<<"Price: $"<<price<<endl;
    }
};

class Electronics : public Product 
{
protected:
    string brand;
    string model;
public:
    Electronics(string n, double p, string b, string m)
        : Product(n, p), brand(b), model(m) {}
    void display()
	{
        Product::display();
        cout<<"Brand: "<<brand<<endl;
        cout<<"Model: "<<model<<endl;
    }
};

class Smartphone : public Electronics 
{
private:
    string os;
    int ram;
public:
    Smartphone(string n, double p, string b, string m, string o, int r)
        : Electronics(n, p, b, m), os(o), ram(r) {}
    void display() 
	{
        Electronics::display();
        cout<<"Operating System: "<<os<<endl;
        cout<<"RAM: "<<ram<<"GB"<<endl;
    }
};

class Fashion : public Product 
{
protected:
    string fashionType;
    string size;
public:
    Fashion(string n, double p, string ft, string s)
        : Product(n, p), fashionType(ft), size(s) {}
    void display() 
	{
        Product::display();
        cout<<"Fashion Type: "<<fashionType<<endl;
        cout<<"Size: "<<size<<endl;
    }
};

class Clothing : public Fashion 
{
private:
    string material;
public:
    Clothing(string n, double p, string ft, string s, string m)
        : Fashion(n, p, ft, s), material(m) {}
    void display() 
	{
        Fashion::display();
        cout<<"Material: "<<material<<endl;
    }
};

class Accessories : public Fashion 
{
private:
    string style;
public:
    Accessories(string n, double p, string ft, string s, string st)
        : Fashion(n, p, ft, s), style(st) {}
    void display()
	{
        Fashion::display();
        cout<<"Style: "<<style<<endl;
    }
};

class Promotion 
{
protected:
    string promotionType;
    double discountPercentage;
public:
    Promotion(string pt, double dp) : promotionType(pt), discountPercentage(dp) {}
    void displayPromotion()
	{
        cout<<"Promotion Type: "<<promotionType<<endl;
        cout<<"Discount: "<<discountPercentage<<"%"<<endl;
    }
};

class DealOfTheDay : public Product, public Promotion 
{
public:
    DealOfTheDay(string n, double p, string pt, double dp)
        : Product(n, p), Promotion(pt, dp) {}
    void display()
	{
        cout<<"=== Deal of the Day ==="<<endl;
        Product::display();
        Promotion::displayPromotion();
        cout<<"Discounted Price: $"<<price * (1 - discountPercentage / 100)<<endl;
    }
};

int main() 
{
    Electronics elec("Smart TV", 599.99, "Samsung", "QLED 55");
    Smartphone phone("iPhone 14", 999.99, "Apple", "14 Pro", "iOS 16", 6);
    Clothing cloth("T-Shirt", 29.99, "Casual", "M", "Cotton");
    Accessories acc("Watch", 149.99, "Formal", "One Size", "Leather");
    DealOfTheDay deal("Laptop", 1299.99, "Discount", 15.0);

    int choice;
    do 
	{
        cout << "\n=== Online Shopping System ===" << endl;
        cout << "1. View Electronics" << endl;
        cout << "2. View Smartphone" << endl;
        cout << "3. View Clothing" << endl;
        cout << "4. View Accessories" << endl;
        cout << "5. View Deal of the Day" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice (1-6): ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\n=== Electronics Details ===" << endl;
                elec.display();
                break;
            case 2:
                cout << "\n=== Smartphone Details ===" << endl;
                phone.display();
                break;
            case 3:
                cout << "\n=== Clothing Details ===" << endl;
                cloth.display();
                break;
            case 4:
                cout << "\n=== Accessories Details ===" << endl;
                acc.display();
                break;
            case 5:
                cout << "\n=== Deal of the Day Details ===" << endl;
                deal.display();
                break;
            case 6:
                cout << "Thank you for using the Online Shopping System!" << endl;
                break;
            default:
                cout << "Invalid choice! Please enter a number between 1 and 6." << endl;
        }
    } while (choice != 6);
    
}
