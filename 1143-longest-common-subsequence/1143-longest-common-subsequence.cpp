
class Solution {
public:
        int n1 ;
        int n2 ;
        int dp[1001][1001];
    int solve(string &text1,string &text2,int i,int j){
        if(n1<=i||n2<=j)return 0;

        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        if(text1[i]==text2[j]){
            return dp[i][j]=  1 + solve(text1,text2,i+1,j+1);
        }
        else{
            return dp[i][j]= max(solve(text1,text2,i+1,j),solve(text1,text2,i,j+1));
        }
        return 0;
    }
    int longestCommonSubsequence(string text1, string text2) {
         n1 = text1.size();
         n2 = text2.size();
         memset(dp,-1,sizeof(dp));
        return solve(text1,text2,0,0);
          
    }
};