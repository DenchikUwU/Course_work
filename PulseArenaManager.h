#pragma once
#include <vector>
#include <memory>
#include <algorithm>
#include <stdexcept>
#include "Item.h"

// Custom exception class for business process errors
class PulseArenaException : public std::runtime_error {
public:
    PulseArenaException(const std::string& message) : std::runtime_error(message) {}
};

class PulseArenaManager {
private:
    std::vector<std::unique_ptr<Item>> inventory;
public:
    void addItem(std::unique_ptr<Item> item);
    void removeItem(const std::string& id);
    void listInventory() const;
    void runQualityControlSimulation(); // Simulates Lab Testing process

    // Generic template functionality
    template <typename T>
    void processItem(const std::string& id) {
        auto it = std::find_if(inventory.begin(), inventory.end(), 
            [&](const auto& item) { return item->getID() == id; });
            
        if (it != inventory.end()) {
            std::cout << "System: Processing item " << id << "..." << std::endl;
        } else {
            throw PulseArenaException("Failed to find item with ID: " + id);
        }
    }
};