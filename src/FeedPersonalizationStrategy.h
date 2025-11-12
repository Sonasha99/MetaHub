#pragma once
#include <string>
#include <vector>

class FeedPersonalizationStrategy {
public:
    virtual ~FeedPersonalizationStrategy() {}
    virtual std::vector<std::string> personalize(const std::vector<std::string>& posts) = 0;
};

// Simple strategy based on keyword preference
class KeywordBasedStrategy : public FeedPersonalizationStrategy {
    std::string keyword;
public:
    KeywordBasedStrategy(std::string key) : keyword(std::move(key)) {}
    std::vector<std::string> personalize(const std::vector<std::string>& posts) override;
};
