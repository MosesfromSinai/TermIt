#ifndef BASEINFO_H
#define BASEINFO_H

#include <string>

class BaseInfo {
protected:
    std::string name;
    std::string description;

public:
    //constructor
    BaseInfo(const std::string& name = "", const std::string& description = "");

    virtual ~BaseInfo();

    void setName(const std::string& newName);

    void setDescription(const std::string& newDescription);

    std::string getName() const;

    std::string getDescription() const;
};

#endif