#pragma once
#include <string>
#include <iostream>

// Base class (Level 0)
class Item {
protected:
    std::string name;
    std::string id;
    bool isTested; // Used for Lab Testing simulation
public:
    Item(std::string name, std::string id) : name(name), id(id), isTested(false) {}
    virtual ~Item() = default;
    virtual void displayDetails() const = 0; 
    
    std::string getID() const { return id; }
    void setTested(bool status) { isTested = status; }
    bool getTested() const { return isTested; }
};

// Supplement class (Level 1)
class Supplement : public Item {
protected:
    double weightKg;
public:
    Supplement(std::string name, std::string id, double weight) 
        : Item(name, id), weightKg(weight) {}
};

// Concrete classes (Level 2)
class Protein : public Supplement {
public:
    Protein(std::string name, std::string id, double weight) : Supplement(name, id, weight) {}
    void displayDetails() const override {
        std::cout << "[Protein] " << name << " (ID: " << id << ") | Tested: " << (isTested ? "YES" : "NO") << std::endl;
    }
};

class PreWorkout : public Supplement {
public:
    PreWorkout(std::string name, std::string id, double weight) : Supplement(name, id, weight) {}
    void displayDetails() const override {
        std::cout << "[PreWorkout] " << name << " (ID: " << id << ") | Tested: " << (isTested ? "YES" : "NO") << std::endl;
    }
};

// Equipment class (Level 1)
class Equipment : public Item {
public:
    Equipment(std::string name, std::string id) : Item(name, id) {}
    void displayDetails() const override {
        std::cout << "[Equipment] " << name << " (ID: " << id << ") | Tested: N/A" << std::endl;
    }
};