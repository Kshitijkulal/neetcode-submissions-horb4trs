class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<string> hs;
        for(int i = 0; i < 9;i++){
            for(int j = 0; j < 9; j++){
                if(board[i][j] != '.'){
                    string num = string(1, board[i][j]);
                    string row = num + " in row " + to_string(i);
                    string col = num + " in col " + to_string(j);
                    string box = num + " in box " + to_string(i/3) + "-" + to_string(j/3);
                    if(hs.find(row) != hs.end() ||
                        hs.find(col) != hs.end() ||
                        hs.find(box) != hs.end()
                    ) return false;
                    hs.insert(row);
                    hs.insert(col);
                    hs.insert(box);
                }
            }
        }
        return true;
    }
};
