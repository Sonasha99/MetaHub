// FeedPersonalizationStrategy.cpp
#include "FeedPersonalizationStrategy.h"

std::vector<std::string> KeywordBasedStrategy::personalize(const std::vector<std::string>& posts) {
    std::vector<std::string> result;
    for (auto &p : posts)
        if (p.find(keyword) != std::string::npos) result.push_back(p);
    return result.empty() ? posts : result;
}

