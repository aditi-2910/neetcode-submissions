class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool res = true;

        vector<map <char,int>> freq_row;
        for(auto b:board){
            map <char, int> mp;
            for(int i=0; i<9; i++){
                if(b[i]!='.') mp[b[i]]++; 
            }
            freq_row.push_back(mp);
        }
        for(auto item:freq_row){
            for(auto mp: item){
                if(mp.second>1){
                    res = false;
                    break;
                }
            }
            if(res == false) break;
        }
        if(res == false) return false;

        vector<map <char,int>> freq_col;
        for(int i=0; i<9; i++){
            map <char, int> mp;
            for(int j=0; j<9; j++){
                if(board[j][i]!='.') mp[board[j][i]]++; 
            }
            freq_col.push_back(mp);
        }
        for(auto item:freq_col){
            for(auto mp: item){
                if(mp.second>1){
                    res = false;
                    break;
                }
            }
            if(res == false) break;
        }
        if(res == false) return false;

        vector<map <char, int>> freq_box;
        for (int boxRow = 0; boxRow < 9; boxRow += 3) {
            for (int boxCol = 0; boxCol < 9; boxCol += 3) {

                // now we're at the top-left of a 3x3 box
                map <char, int> mp;
                for (int i = 0; i < 3; i++) {
                    for (int j = 0; j < 3; j++) {

                        int row = boxRow + i;
                        int col = boxCol + j;

                        if(board[row][col]!='.') mp[board[row][col]]++; 
                    }
                }
                freq_box.push_back(mp);
            }
        }
        for(auto item:freq_box){
            for(auto mp: item){
                if(mp.second>1){
                    res = false;
                    break;
                }
            }
            if(res == false) break;
        }
        return res;

    }
};
