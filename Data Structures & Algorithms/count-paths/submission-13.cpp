class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> row(n, 1);

        for (int i = 0;i <m - 1;i++){
            vector<int>tempRow(n,1);
            for (int j = n-2;j >=0;j--){
                tempRow[j] = row[j] + tempRow[j+1];
            }
            row = tempRow;
        }
        return row[0];
    }
};
