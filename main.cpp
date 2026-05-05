#include "PulseArenaManager.h"
#include <iostream>

int main() {
    PulseArenaManager factory;

    // Loading initial stock
    factory.addItem(std::make_unique<Protein>("Whey Isolate", "P001", 2.0));
    factory.addItem(std::make_unique<PreWorkout>("Energy Surge", "PW001", 0.3));
    factory.addItem(std::make_unique<Equipment>("Shaker", "E001"));

    // Simulating Business Process: Lab Testing
    factory.runQualityControlSimulation();
    
    factory.listInventory();

    // Testing Exception Handling
    try {
        std::cout << "\nTesting generic search for invalid ID..." << std::endl;
        factory.processItem<Protein>("UNKNOWN_ID");
    } catch (const PulseArenaException& e) {
        std::cerr << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}