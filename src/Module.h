#pragma once
#include<string>

class Module{
    public:
    virtual ~Module(){}
    virtual std::string getName() const =0;
    virtual void process()=0;
};