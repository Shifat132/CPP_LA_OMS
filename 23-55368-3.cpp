#include <iostream>
#include <string>
using namespace std;

struct Order {
    int id;
    string customer;
    string product;
    string orderDate;
    int quantity;
    double price;
    string status;
    string deliveryDate;
}O[50];


void display(Order order) {
    cout << "----------------------------------------\n";
    cout << "Order ID: " << order.id << endl;
    cout << "Customer: " << order.customer << endl;
    cout << "Product: " << order.product << endl;
    cout << "Order Date: " << order.orderDate << endl;
    cout << "Quantity: " << order.quantity << endl;
    cout << "Price: $" << order.price << endl;
    cout << "Status: " << order.status << endl;
    cout << "Delivery Date: " << order.deliveryDate << endl;
    cout << "----------------------------------------\n";
}


bool isSorted(Order a[], int n) {
    for (int i = 0; i < n-1; i++) {
        if (a[i].id > a[i+1].id)
            return false;
    }
    return true;
}


void sortOrders(Order a[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (a[j].id > a[j+1].id) {
                Order temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

int main() {

    int count = 4;


    O[0] = {101, "Roronoa Zoro", "Smartphone", "2025-01-10", 1, 1000, "delivered", "2025-01-18"};
    O[1] = {103, "Itachi Uchiha", "Headphones", "2025-01-15", 1, 600, "shipped", "2025-01-20"};
    O[2] = {102, "Cillian Murphy", "Tablet", "2025-01-12", 1, 700, "delivered", "2025-01-17"};
    O[3] = {105, "Elon Musk", "laptop", "2025-01-18", 3, 3000, "pending", "TBD"};

    int choice;

    while (true) {
        cout << "\n=== ORDER MANAGEMENT SYSTEM ===\n";
        cout << "1. Add New Order\n";
        cout << "2. Display All Orders\n";
        cout << "3. Search Order by ID\n";
        cout << "4. Search Order by Customer Name\n";
        cout << "5. Exit\n";
        cout << "Enter your choice (1-5): ";
        cin >> choice;


        switch (choice) {


        case 1: {
            cout << "\n=== ADD NEW ORDER ===\n";
            Order ord;

            cout << "Enter Order ID: ";
            cin >> ord.id;
            cin.ignore();

            cout << "Enter Customer Name: ";
            getline(cin, ord.customer);

            cout << "Enter Product Name: ";
            getline(cin, ord.product);

            cout << "Enter Order Date (YYYY-MM-DD): ";
            getline(cin, ord.orderDate);

            cout << "Enter Quantity: ";
            cin >> ord.quantity;

            cout << "Enter Price: $";
            cin >> ord.price;


            cout << "Enter Status: ";
            cin >> ord.status;
            cin.ignore();


            cout << "Enter Delivery Date (YYYY-MM-DD OR TBD): ";
            getline(cin, ord.deliveryDate);

            O[count] = ord;
            count++;

            cout << "\nOrder added successfully!\n";
            break;
        }


        case 2: {
            cout << "\n=== ALL ORDERS ===\n";

            if (!isSorted(O, count)) {
                cout << "Orders not organized. Sorting by ID...\n";
                sortOrders(O, count);
            }

            for (int i = 0; i < count; i++) {
                display(O[i]);
            }

            cout << "Total Orders: " << count << endl;
            break;
        }


        case 3: {
            cout << "\n=== SEARCH BY ORDER ID ===\n";
            int searchID;
            cout << "Enter Order ID to search: ";
            cin >> searchID;

            bool isfound = false;
            for (int i = 0; i < count; i++) {
                if (O[i].id == searchID) {
                    cout << "\n--- ORDER FOUND ---\n";
                    display(O[i]);
                    isfound = true;
                    break;
                }
            }

            if (!isfound)
                cout << "Order not found!\n";

            break;
        }


        case 4: {

            cout << "\n=== SEARCH BY CUSTOMER NAME ===\n";
            string name;
            cout << "Enter Customer Name: ";
            getline(cin, name);

            bool found = false;
            cout << "\n--- ORDERS FOUND FOR " << name << " ---\n";

            for (int i = 0; i < count; i++) {
                if (O[i].customer == name) {
                    display(O[i]);
                    found = true;
                }
            }

            if (!found)
                cout << "No orders found for this customer.\n";

            break;
        }


        case 5:
            cout << "Exiting the system...\n";
            return 0;

        default:
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}
