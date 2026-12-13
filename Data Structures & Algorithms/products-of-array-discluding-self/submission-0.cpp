class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod = 1;
        for(int num: nums){
            prod *= num;
        }

        vector<int> result;

        for(int i=0; i<nums.size(); i++){
            if(nums[i]==0){
                int p=1;
                for(int j = 0; j<nums.size(); j++){
                    if(j!=i) p *= nums[j];
                }
                result.push_back(p);
            }
            else
            result.push_back(prod/nums[i]);
        }

        return result;
    }
};
