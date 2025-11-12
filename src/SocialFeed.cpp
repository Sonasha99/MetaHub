#include "SocialFeed.h"
#include <iostream>
using namespace std;

SocialFeed::SocialFeed(FeedPersonalizationStrategy* s) : strategy(s) {
    posts = {"AI trends", "C++ tips", "Tech news"};
}

string SocialFeed::getName() const {
    return "SocialFeed";
}

void SocialFeed::process() {
    auto personalized = strategy->personalize(posts);
    cout << "[Feed] Showing " << personalized.size() << " posts\n";
}
