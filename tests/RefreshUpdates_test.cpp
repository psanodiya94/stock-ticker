#include "StockApiClient_test.h"
#include <QCoreApplication>
#include <QTest>

// Counts requests instead of using the network.
class CountingClient : public StockApiClient {
public:
    int requests = 0;
    void fetchStockData(const std::string&) override { ++requests; }
};

// Restarting updates, as the Refresh button does, must fetch once and keep the
// normal interval. A second timer connection would double every later fetch.
TEST_F(StockApiClientTest, RestartingUpdatesDoesNotDuplicateRequests) {
    int argc = 1;
    char name[] = "test";
    char* argv[] = {name, nullptr};
    QCoreApplication app(argc, argv);

    CountingClient client;
    client.setWatchlist({"AAPL"});
    client.startUpdates(200);
    client.startUpdates(200);
    EXPECT_EQ(client.requests, 2);  // one immediate fetch per call

    QTest::qWait(300);
    EXPECT_EQ(client.requests, 3);  // one timer tick, one request
}
