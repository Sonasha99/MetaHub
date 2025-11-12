#pragma once
#include "SocialFeed.h"
#include "Messaging.h"
#include "Notification.h"

class MetaHubFacade {
    SocialFeed* feed;
    Messaging* msg;
    NotificationCenter* notify;
public:
    MetaHubFacade(SocialFeed* f, Messaging* m, NotificationCenter* n);
    void showDashboard();
};
