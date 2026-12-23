class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        
        priority_queue<int> maxHeap;

        for (int stone : stones) {
            maxHeap.push(stone);
        }

        while (maxHeap.size() >= 2) {
            int stoneOne = maxHeap.top();
            maxHeap.pop();
            int stoneTwo = maxHeap.top();
            maxHeap.pop();
            if (stoneOne == stoneTwo) {
                continue;
            } else {
                int newStone = abs(stoneTwo-stoneOne);
                maxHeap.push(newStone);
            }
        }

        if (maxHeap.empty()) return 0;

        return maxHeap.top();
    }
};
