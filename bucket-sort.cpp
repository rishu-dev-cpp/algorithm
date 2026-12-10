#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void bucketSort(vector<float>& a) {
    int n = a.size();
    vector<vector<float>> buckets(n);

    for (int i = 0; i < n; i++) {
        int idx = min(n - 1, (int)(n * a[i]));
        buckets[idx].push_back(a[i]);
    }
    for (int i = 0; i < n; i++) {
        sort(buckets[i].begin(), buckets[i].end());
    }

    int k = 0;
    for (int i = 0; i < n; i++) {
        for (float val : buckets[i]) {
            a[k++] = val;
        }
    }
}

int main() {
    vector<float> a = {0.897f, 0.565f, 0.656f, 0.1234f, 0.665f, 0.3434f};
    bucketSort(a);
    for (float x : a) cout << x << " ";
    return 0;
}