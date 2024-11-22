#ifndef USER_HPP
#define USER_HPP

#include <vector>
#include <string>

class User {
private:
    std::vector<std::string> categories; // List of category names

public:
    // Constructor and Destructor
    User() = default;
    ~User() = default;

    // Methods to manage categories
    void addCategory(const std::string& categoryName);
    void deleteCategory(const std::string& categoryName);
    void viewCategories() const;
    std::string selectCategory(int index) const;
};

#endif // USER_HPP
