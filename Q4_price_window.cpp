/*
 * Name       : Muhammad Anss
 * Reg No     : L1F25BSCS0163
 * Assignment : 03 - Pointers
 * Question   : Q4 - Price Window
 */

#include <iostream>
#include <fstream>
using namespace std;

int windowSum(const int* start, int len);
const int* highest(const int* first, const int* last);

int main() {
    ifstream inFile("prices.txt");

    if (!inFile) {
        cout << "prices.txt not found!" << endl;
        return 0;
    }

    int w;

    if (!(inFile >> w) || w <= 0) {
        cout << "Invalid window size!" << endl;
        return 0;
    }

    int prices[60];
    int n = 0;

    while (n < 60 && inFile >> prices[n]) {
        n++;
    }

    if (n < w) {
        cout << "Not enough prices!" << endl;
        return 0;
    }

    ofstream outFile("windows.txt");

    int bestStart = 0;
    int bestTotal = windowSum(prices, w);

    for (int k = 0; k <= n - w; k++) {
        int total = windowSum(prices + k, w);

        outFile << "Days " << k + 1 << "-" << k + w
            << ": " << total << endl;

        if (total > bestTotal) {
            bestTotal = total;
            bestStart = k;
        }
    }

    const int* high = highest(prices, prices + n - 1);

    cout << "Days read: " << n << endl;
    cout << "Window size: " << w << endl;
    cout << "Best window: days " << bestStart + 1 << "-"
        << bestStart + w << ", total " << bestTotal << endl;
    cout << "Average in best window: "
        << static_cast<double>(bestTotal) / w << endl;
    cout << "Highest price: " << *high
        << " on day " << (high - prices) + 1 << endl;

    return 0;
}

int windowSum(const int* start, int len) {
    int total = 0;

    for (const int* p = start; p < start + len; p++) {
        total += *p;
    }

    return total;
}

const int* highest(const int* first, const int* last) {
    const int* best = first;

    for (const int* p = first + 1; p <= last; p++) {
        if (*p > *best) {
            best = p;
        }
    }

    return best;
}
