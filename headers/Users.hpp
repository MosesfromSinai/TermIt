#ifndef USER_HPP
#define USER_HPP

#include <vector>
#include <string>

class User {
private:
    std::vector<std::string> categories;

public:
    User() = default;
    ~User() = default;

    void addCategory(const std::string& categoryName);
    void deleteCategory(const std::string& categoryName);
    void viewCategories() const;
    std::string selectCategory(int index) const;
};

#endif 
