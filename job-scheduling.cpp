#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job {
    char id;
    int deadline;
    int profit;
};

bool cmpProfit(const Job& a, const Job& b) {
    return a.profit > b.profit;
}

void jobSequencing(vector<Job> jobs) {
    sort(jobs.begin(), jobs.end(), cmpProfit);
    int maxDeadline = 0;
    for (const auto& j : jobs) maxDeadline = max(maxDeadline, j.deadline);

    vector<char> slot(maxDeadline + 1, '-');
    vector<bool> occupied(maxDeadline + 1, false);
    int totalProfit = 0, jobCount = 0;

    for (const auto& j : jobs) {
        for (int t = j.deadline; t >= 1; t--) {
            if (!occupied[t]) {
                occupied[t] = true;
                slot[t] = j.id;
                totalProfit += j.profit;
                jobCount++;
                break;
            }
        }
    }

    cout << "Jobs done: " << jobCount << ", Max profit: " << totalProfit << "\nSequence: ";
    for (int t = 1; t <= maxDeadline; t++) {
        if (occupied[t]) cout << slot[t] << " ";
    }
    cout << "\n";
}

int main() {
    vector<Job> jobs = {
        {'a', 2, 100},
        {'b', 1, 19},
        {'c', 2, 27},
        {'d', 1, 25},
        {'e', 3, 15}
    };
    jobSequencing(jobs);
    return 0;
}