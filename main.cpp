#include <iostream>
#include <vector>
#include <string>

struct Device {
    std::string name;
    std::string ip;
    std::string role;
};

int main() {
    const std::vector<Device> devices = {
        {"RTR-PARIS-01", "192.0.2.1", "Routeur (exemple)"},
        {"SW-CORE-01", "192.0.2.10", "Commutateur (exemple)"},
        {"SRV-APP-01", "192.0.2.20", "Serveur applicatif (exemple)"}
    };

    std::cout << "=== Inventaire reseau (donnees fictives) ===\n";
    for (const auto& device : devices) {
        std::cout << device.name << " | " << device.ip
                  << " | " << device.role << '\n';
    }
    std::cout << "\nNombre d'equipements : " << devices.size() << '\n';
    return 0;
}
