#pragma once
#include <string>
#include <vector>
#include "FeedPersonalizationStrategy.h"
#include "Module.h"

class SocialFeed : public Module {
    std::vector<std::string> posts;
    FeedPersonalizationStrategy* strategy;

public:
    SocialFeed(FeedPersonalizationStrategy* s);
    std::string getName() const;
    void process();
};
