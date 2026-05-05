#include "PulseArenaManager.h"
#include <random>

void PulseArenaManager::addItem(std::unique_ptr<Item> item) {
    inventory.push_back(std::move(item));
}

void PulseArenaManager::removeItem(const std::string& id) {
    auto it = std::find_if(inventory.begin(), inventory.end(), 
        [&](const auto& item) { return item->getID() == id; });

    if (it == inventory.end()) {
        throw PulseArenaException("Error: Cannot remove non-existent ID: " + id);
    }
    inventory.erase(it);
}

void PulseArenaManager::listInventory() const {
    std::cout << "\n--- Pulse Arena Inventory ---" << std::endl;
    for (const auto& item : inventory) {
        item->displayDetails();
    }
}

void PulseArenaManager::runQualityControlSimulation() {
    std::cout << "\n--- Step 3 (Lab Testing) ---" << std::endl;
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, 1); 

    for (auto& item : inventory) {
        bool passed = dis(gen);
        item->setTested(passed);
        std::cout << "Testing " << item->getID() << ": " << (passed ? "PASSED" : "FAILED") << std::endl;
    }
}