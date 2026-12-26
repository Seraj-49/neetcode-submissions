class Solution {
public:
   bool isPossible(int i,int j,int ind,vector<vector<char>>& board,string word) {
     int n = board.size();  // row
     int m = board[0].size(); // column
     if(ind == word.size()) {
            return true;
     }
     if(i < 0 || j < 0 || i >= n || j >= m || board[i][j] != word[ind]) {
        return false;
     }
     char ch = board[i][j];
     board[i][j] = '*'; // Mark visited
       bool found = isPossible(i-1,j,ind+1,board,word) || // top
                    isPossible(i,j-1,ind+1,board,word) || // left
                    isPossible(i+1,j,ind+1,board,word) || // bottom
                    isPossible(i,j+1,ind+1,board,word); // right
      
       board[i][j] = ch; // backtrack
       return found;
   }
   
    bool exist(vector<vector<char>>& board, string word) {
         int n = board.size();  // row
         int m = board[0].size(); // column
         for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(board[i][j] == word[0]) {
                if(isPossible(i,j,0,board,word)) {
                    return true;
               }
           }
        }
    }
    return false;
  }
};
