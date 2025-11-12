#pragma once
#include "Module.h"
#include <string>

class Messaging : public Module {
public:
    std::string getName() const override;
    void process() override;
};
