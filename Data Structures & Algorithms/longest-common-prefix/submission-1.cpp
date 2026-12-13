class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size() == 0) return "";

        sort(strs.begin(), strs.end());
        string temp = strs[0];
        int i=1;

        while(temp.size()>0 && i < strs.size()){
            if(strs[i].starts_with(temp)){
                i++;
                continue;
            } 
            
            else {
                temp.pop_back();
                i=1;
            }

            // if(i == strs.size() && !strs[i].starts_with(temp)){
            //     temp = "";
            // } 
        }

        return temp;

    }
};