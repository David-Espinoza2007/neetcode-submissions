class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for (int x : nums){
            freq[x]++;
        }

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int, int>>> heap;
        for(auto& [num, freq] : freq){
            heap.push({freq, num});
            if(heap.size() > k){
                heap.pop();
            }
        }
        vector<int> ans;
        while(!heap.empty()){
            ans.push_back(heap.top().second);
            heap.pop();
        }
        return ans;
    }
};
