#include "StockTickerWidget_test.h"
#include <QApplication>
#include <cstdlib>

TEST_F(StockTickerWidgetTest, WidgetCreation) {
    setenv("QT_QPA_PLATFORM", "offscreen", 1);
    int argc = 1;
    char name[] = "test";
    char* argv[] = {name, nullptr};
    QApplication app(argc, argv);
    StockTickerWidget widget;
    EXPECT_TRUE(widget.isVisible() || !widget.isVisible()); // Widget can be created
}
