# stock-ticker

A desktop stock ticker in C++20 and Qt6. It shows the price, change and a small text chart for each stock in a watchlist, and refreshes every 5 seconds.

## How it works

| Class | Role |
|---|---|
| `StockApiClient` | Requests prices from Yahoo Finance and parses the JSON |
| `StockTickerWidget` | Shows the stocks in a table, with a toolbar and status bar |
| `StockAsciiChart` | Draws recent prices as a text chart |
| `StockData` | Holds the data for one stock |

The client emits a Qt signal when data arrives, and the widget updates its table in response.

## Prerequisites

- C++20 compiler and CMake 3.10+
- Qt6 (Core, Widgets, Network, Test)
- GoogleTest and GoogleMock
- spdlog and fmt
- Doxygen

## Build and run

```bash
cmake -S . -B build
cmake --build build
./build/bin/stock-ticker
```

Run it from the project folder so that it finds `data/watchlist.json`.

## Watchlist

Edit `data/watchlist.json`, a JSON array of stock symbols. If the app can't open it, it tries the path in `STOCK_TICKER_WATCHLIST_PATH`, then falls back to a built-in list.

## Tests and API docs

```bash
./build/stock-ticker-tests
cmake --build build --target doc
```

## Author

Created and maintained by [Pradumn Sanodiya](https://github.com/psanodiya94).
