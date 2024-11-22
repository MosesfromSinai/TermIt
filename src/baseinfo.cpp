#include "../headers/baseinfo.hpp"

// Constructor
BaseInfo::BaseInfo(const std::string& name, const std::string& description)
    : name(name), description(description) {}

// Virtual Destructor
BaseInfo::~BaseInfo() {}


void BaseInfo::setName(const std::string& newName) {
    name = newName;
}

void BaseInfo::setDescription(const std::string& newDescription) {
    description = newDescription;
}

std::string BaseInfo::getName() const {
    return name;
}

std::string BaseInfo::getDescription() const {
    return description;
}