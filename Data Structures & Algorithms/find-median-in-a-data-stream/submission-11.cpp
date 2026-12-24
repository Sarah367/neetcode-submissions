class MedianFinder {
public:
    priority_queue<int> smallNumbers;
    priority_queue<int, vector<int>, greater<int>> largeNumbers;
    MedianFinder() {
        
    }
    
    void addNum(int num) {  
        smallNumbers.push(num);
        largeNumbers.push(smallNumbers.top());
        smallNumbers.pop();

        if (largeNumbers.size() > smallNumbers.size()) {
            smallNumbers.push(largeNumbers.top());
            largeNumbers.pop();
        }
    }
    
    double findMedian() {
        if (smallNumbers.size() > largeNumbers.size()) {
            return smallNumbers.top();
        }

        return double(smallNumbers.top() + largeNumbers.top()) / 2.0;
    }
};
