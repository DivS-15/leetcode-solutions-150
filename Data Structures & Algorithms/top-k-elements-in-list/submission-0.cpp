typedef pair<int, int> pii;
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //order by frequency descending and return top-k

        //min-heap of size k
        unordered_map<int, int> freq;
        for (int num: nums){
            freq[num]++;
        }
        //freq, val
        priority_queue<pii, vector<pii>, greater<pii>> pq;

        for(auto& it: freq){
            pq.push(make_pair(it.second, it.first));
            if(pq.size() > k){
                pq.pop();
            }
        }

        vector<int> ans;
        for(int i = 0; i < k; i++){
            auto [occur, val] = pq.top();
            pq.pop();
            ans.push_back(val);
        }

        return ans;
    }
};
