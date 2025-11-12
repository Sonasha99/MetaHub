#include "Notification.h"
#include <iostream>

void NotificationCenter::subscribe(Module* m) {
    observers.push_back(m);
}

void NotificationCenter::notifyAll() {
    for (auto *m : observers) {
        std::cout << "[Notification] Triggered update for: " << m->getName() << "\n";
    }
}
