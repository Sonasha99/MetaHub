#pragma once
#include <vector>
#include "Module.h"

class NotificationCenter {
    std::vector<Module*> observers;
public:
    void subscribe(Module* m);
    void notifyAll();
};
