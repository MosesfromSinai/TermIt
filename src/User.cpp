#include "../headers/Users.hpp"
#include <iostream>

using namespace std;

void User::addCategory(const string& categoryName) { // Add a category
    for (int i = 0; i < categories.size(); i++) {
        if (categories[i] == categoryName) {
            cout << "Category '" << categoryName << "' already exists" << endl;
            return;
        }
    }
    categories.push_back(categoryName);
    cout << "Category '" << categoryName << "' added successfully." << endl;
}

void User::deleteCategory(const string& categoryName) { // Delete a category by name
    for (int i = 0; i < categories.size(); i++) {
        if (categories[i] == categoryName) {
            categories.erase(categories.begin() + i);
            cout << "Category '" << categoryName << "' deleted successfully." << endl;
            return;
        }
    }
    cout << "Category '" << categoryName << "' not found." << endl;
}

void User::viewCategories() const { // View all categories
    if (categories.empty()) {
        cout << "No categories available." << endl;
        return;
    }
    cout << "Categories:\n";
    for (int i = 0; i < categories.size(); i++) {
        cout << i << ": " << categories[i] << endl;
    }
}

string User::selectCategory(int index) const { // Select a category by index
    if (index >= 0 && index < categories.size()) {
        return categories[index];
    } else {
        cout << "Invalid category index." << endl;
        return " ";
    }
}
