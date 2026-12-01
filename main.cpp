#include <iostream>
#include <iomanip>
#include <limits>
#include <map>
#include <string>
#include <vector>

using namespace std;

struct Expense {
    double amount;
    string category;
    string description;
};

string readText(const string& prompt) {
    string value;
    while (true) {
        cout << prompt;
        getline(cin, value);
        if (!value.empty()) return value;
        cout << "Input cannot be empty. Please try again.\n";
    }
}

double readAmount(const string& prompt) {
    while (true) {
        cout << prompt;
        string input;
        getline(cin, input);
        try {
            size_t pos = 0;
            double amount = stod(input, &pos);
            if (pos != input.size() || amount <= 0 || amount != amount || amount > 1e12) {
                cout << "Please enter a valid positive amount.\n";
                continue;
            }
            return amount;
        } catch (...) {
            cout << "Invalid amount. Enter a number (for example, 125.50).\n";
        }
    }
}


void addExpense(vector<Expense>& expenses) {
    Expense e;
    e.amount = readAmount("Amount: ");
    e.category = readText("Category (e.g., Food, Travel, Bills): ");
    e.description = readText("Description: ");
    expenses.push_back(e);
    cout << "Expense added successfully!\n";
}


void listExpenses(const vector<Expense>& expenses) {
    if (expenses.empty()) {
        cout << "No expenses recorded yet.\n";
        return;
    }
    cout << "\n--- All Expenses ---\n";
    cout << left << setw(5) << "No." << setw(14) << "Amount" << setw(20) << "Category" << "Description\n";
    cout << string(65, '-') << "\n";
    for (size_t i = 0; i < expenses.size(); ++i) {
        cout << left << setw(5) << i + 1
             << setw(14) << fixed << setprecision(2) << expenses[i].amount
             << setw(20) << expenses[i].category
             << expenses[i].description << "\n";
    }
}


void categoryTotals(const vector<Expense>& expenses) {
    if (expenses.empty()) {
        cout << "No expenses recorded yet.\n";
        return;
    }
    map<string, double> totals;
    for (const Expense& e : expenses) totals[e.category] += e.amount;
    cout << "\n--- Category Totals ---\n";
    for (const auto& item : totals) {
        cout << item.first << ": Rs. " << fixed << setprecision(2) << item.second << "\n";
    }
}


void overallTotal(const vector<Expense>& expenses) {
    double total = 0.0;
    for (const Expense& e : expenses) total += e.amount;
    cout << "Overall expense total: Rs. " << fixed << setprecision(2) << total << "\n";
}


int readMenuChoice() {
    while (true) {
        cout << "\n========== EXPENSE TRACKER ==========" << endl;
        cout << "1. Add Expense\n2. List All Expenses\n3. Category Totals\n4. Overall Total\n5. Exit\n";
        cout << "Choose an option (1-5): ";
        string input;
        getline(cin, input);
        try {
            size_t pos = 0;
            int choice = stoi(input, &pos);
            if (pos == input.size() && choice >= 1 && choice <= 5) return choice;
        } catch (...) {
            // Keep the program running and display a helpful message below.
        }
        cout << "Invalid choice. Please enter a number from 1 to 5.\n";
    }
}


int main() {
    vector<Expense> expenses;
    cout << "Welcome to the Expense Tracker!\n";
    while (true) {
        int choice = readMenuChoice();
        switch (choice) {
            case 1: addExpense(expenses); break;
            case 2: listExpenses(expenses); break;
            case 3: categoryTotals(expenses); break;
            case 4: overallTotal(expenses); break;
            case 5:
                cout << "Thank you for using Expense Tracker. Goodbye!\n";
                return 0;
        }
    }
}
