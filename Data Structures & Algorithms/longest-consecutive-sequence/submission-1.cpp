class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;
            
        int result=1;

        sort(nums.begin(), nums.end());

        int j=1;
        for(int i=0; i<nums.size()-1; i++){
            if (nums[i+1]-nums[i] == 1) j++;
            else if (nums[i+1] == nums[i]) continue;
            else {
                result = j>result ? j:result;
                j = 1;
            }
        }
        result = j>result ? j:result;

        return result;
    }
};
