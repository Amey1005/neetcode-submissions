class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> maxh(stones.begin(), stones.end());

        while (maxh.size() > 1) {
            int y = maxh.top(); maxh.pop();
            int x = maxh.top(); maxh.pop();
            maxh.push(y - x);
        }
        return maxh.top();
    }
};