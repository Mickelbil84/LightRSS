#include <fmt/core.h>

#include "core/lrss_fetcher.h"
#include "core/lrss_parser.h"
using namespace lrss;

#include <QtWidgets/QApplication>
#include "gui/lrssgui.h"

int main(int argc, char** argv) 
{
    // Q_INIT_RESOURCE(application);

    QApplication app(argc, argv);
    QCoreApplication::setOrganizationName("LightRSS");
    QCoreApplication::setApplicationName("LightRSS");
    QCoreApplication::setApplicationVersion(QT_VERSION_STR);

    LRSSGui gui;
    gui.show();
    return app.exec();
}


// std::string URL = "https://www.ynet.co.il/Integration/StoryRss2.xml";
// std::string URL = "https://feeds.feedburner.com/ign/all";
// LRSSFetcher fetcher;
// std::string content = fetcher.fetchContent(URL);

// LRSSParser parser;
// LRSSFeed feed = parser.parseFeed(content);
// fmt::print("{}", feed.toString());