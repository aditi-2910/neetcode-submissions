class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        vector <vector<string>> result;
        vector<string> sortedStrs;
        for (string str : strs) {
            sort(str.begin(), str.end());
            sortedStrs.push_back(str);
        }

        for(int i=0; i<strs.size(); i++){
            vector <string> res;
            res.push_back(strs[i]);
            int j;
            for(j=i+1; j<strs.size(); j++){
                if(sortedStrs[i] == sortedStrs[j]){
                    res.push_back(strs[j]);
                    strs.erase(strs.begin() + j);
                    sortedStrs.erase(sortedStrs.begin() + j);
                    j--;
                }
            }
            result.push_back(res);
        }

        return result;
    }
    
};
