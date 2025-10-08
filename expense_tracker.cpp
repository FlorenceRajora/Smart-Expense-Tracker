#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Expense {
public:
    string category;
    double amount;
    string date;

    Expense(string c, double a, string d) {
        category = c;
        amount = a;
        date = d;
    }
};

class ExpenseTracker {
private:
    vector<Expense> expenses;

public:
    void addExpense(string category, double amount, string date) {
        expenses.push_back(Expense(category, amount, date));
        cout << "Expense added successfully!\n";
    }

    void viewExpenses() {
        cout << "\n--- Expense List ---\n";
        for (auto &e : expenses) {
            cout << "Category: " << e.category
                 << ", Amount: ₹" << e.amount
                 << ", Date: " << e.date << endl;
        }
    }

    void totalSpent() {
        double total = 0;
        for (auto &e : expenses)
            total += e.amount;
        cout << "\nTotal Spent: ₹" << total << endl;
    }
};

int main() {
    ExpenseTracker tracker;
    int choice;
    string category, date;
    double amount;

    do {
        cout << "\n--- Smart Expense Tracker ---\n";
        cout << "1. Add Expense\n2. View All Expenses\n3. View Total Spent\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter category: ";
            cin >> category;
            cout << "Enter amount: ";
            cin >> amount;
            cout << "Enter date (DD/MM/YYYY): ";
            cin >> date;
            tracker.addExpense(category, amount, date);
            break;

        case 2:
            tracker.viewExpenses();
            break;

        case 3:
            tracker.totalSpent();
            break;

        case 4:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}
