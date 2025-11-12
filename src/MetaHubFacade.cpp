#include "MetaHubFacade.h"

MetaHubFacade::MetaHubFacade(SocialFeed *f, Messaging* m, NotificationCenter* n)
    : feed(f), msg(m), notify(n) {}

void MetaHubFacade::showDashboard() {
    feed->process();
    msg->process();
    notify->notifyAll();
}
