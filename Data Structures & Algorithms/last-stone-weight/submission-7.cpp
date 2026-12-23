class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        
        priority_queue<int> maxHeap;

        for (int stone : stones) {
            maxHeap.push(stone);
        }

        while (maxHeap.size() > 1) {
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

        if (maxHeap.size() == 1) {
            return maxHeap.top();
        }

        return 0;
    }
};
