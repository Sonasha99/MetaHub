#include "MetaHubFacade.h"
#include "FeedPersonalizationStrategy.h"
#include "User.h"
#include<iostream>

int main() {
    User user("Sonasha");
    std::cout << "Welcome, " << user.getName() << "!\n";

    std::string keyword;
    std::cout << "Enter a keyword for personalized feed: ";
    std::cin >> keyword;

    KeywordBasedStrategy strategy(keyword);
    SocialFeed feed(&strategy);
    Messaging msg;
    NotificationCenter notifier;

    notifier.subscribe(&feed);
    notifier.subscribe(&msg);

    MetaHubFacade hub(&feed, &msg, &notifier);
    hub.showDashboard();

    return 0;
}
