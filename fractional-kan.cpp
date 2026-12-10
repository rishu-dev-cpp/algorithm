#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    int value, weight;
};

bool cmpRatio(const Item& a, const Item& b) {
    return (double)a.value / a.weight > (double)b.value / b.weight;
}

double fractionalKnapsack(int W, vector<Item> items) {
    sort(items.begin(), items.end(), cmpRatio);
    double totalValue = 0.0;
    int rem = W;

    for (const auto& item : items) {
        if (rem == 0) break;
        if (item.weight <= rem) {
            totalValue += item.value;
            rem -= item.weight;
        } else {
            totalValue += item.value * ((double)rem / item.weight);
            rem = 0;
        }
    }
    return totalValue;
}

int main() {
    vector<Item> items = {{60, 10}, {100, 20}, {120, 30}};
    int W = 50;
    cout << "Max value (Fractional): " << fractionalKnapsack(W, items) << "\n";
    return 0;
}