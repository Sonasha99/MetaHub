#include "Messaging.h"
#include <iostream>

std::string Messaging::getName() const { 
    return "Messaging";
 }
void Messaging::process() {
     std::cout << "[Messaging] Displaying new messages.\n";
}
