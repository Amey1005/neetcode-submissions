class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int freq[26] = {0};
        for (char t : tasks) freq[t - 'A']++;

        priority_queue<int> pq;                  
        for (int f : freq)
            if (f > 0) pq.push(f);

        int time = 0;
        while (!pq.empty()) {
            vector<int> temp;                    
            int ran = 0;                          

            for (int i = 0; i < n + 1 && !pq.empty(); i++) {
                int f = pq.top();
                 pq.pop();
                ran++;
                if (f - 1 > 0) 
                temp.push_back(f - 1);
            }

            for (int f : temp) pq.push(f);

            
            time += pq.empty() ? ran : n + 1;
        }
        return time;
    }
};