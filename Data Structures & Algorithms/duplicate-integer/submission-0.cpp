class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        bool result = false;
     for(int i=0; i<nums.size(); i++){
        for(int j=i+1; j<nums.size();j++){
            if(nums[i] == nums[j]){
                result = true;
                break;
            }
        }
        if(result==true) break;
     }   
     return result;
    }
};