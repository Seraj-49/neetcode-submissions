class Solution {
public:
   bool isPossible(vector<string>& board,int row,int col,int n) {
    for(int j=0;j<n;j++) { // Row wise
        if(board[row][j] == 'Q') return false;
    }
    for(int i=0;i<n;i++) { // Column wise
        if(board[i][col] == 'Q') return false; 
    }
     int i = row,j = col;
    while(i >= 0 && j >= 0) { // Left diagonal
        if(board[i][j] == 'Q') return false;
        i--;
        j--;
    }
     i = row, j = col;
    while(i >= 0 && j < n) { // Right diagonal
        if(board[i][j] == 'Q') return false;
        i--;
        j++;
    }
    return true;
   }

   void nQueens(vector<string>& board,int row,int n,vector<vector<string>>& ans) {
    if(row == n) {
        ans.push_back(board);
        return;
    }
    for(int j=0;j<n;j++) {
        if(isPossible(board,row,j,n)) {
            board[row][j] = 'Q';
            nQueens(board,row+1,n,ans);
        }
        board[row][j] = '.'; // Backtrack
     }
   }
    vector<vector<string>> solveNQueens(int n) {
       vector<string> board(n,string(n,'.'));
       vector<vector<string>> ans;
       nQueens(board,0,n,ans);
       return ans; 
    }
};
