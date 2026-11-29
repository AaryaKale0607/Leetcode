#include <queue>
using namespace std;
class MedianFinder {
private:
    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;

public:
    MedianFinder() {
    }

    void addNum(int num) {

        maxHeap.push(num);

        // Keep every element in maxHeap <= every element in minHeap
        minHeap.push(maxHeap.top());
        maxHeap.pop();

        // Maintain balanced heap sizes
        if (minHeap.size() > maxHeap.size()) {
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }
    }

    double findMedian() {

        if (maxHeap.size() > minHeap.size()) {
            return maxHeap.top();
        }

        return ((double)maxHeap.top() + minHeap.top()) / 2.0;
    }
};