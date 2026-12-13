class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        
        vector<int> result;
        
        unordered_map <int,int> freq;

        for(int num: nums){
            freq[num]++;
        }

        multimap <int,int> mp;
        for(auto item:freq){
            mp.insert({item.second, item.first});
        }


        for (auto it = mp.rbegin(); it != mp.rend(); ++it) {
            result.push_back(it->second);
            if(result.size()==k) break;
        }

        return result;
    }
};
