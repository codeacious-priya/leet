class Solution {
public:
    int solve(int i,int j,string &s,string &t,vector<vector<unsigned long long>>&dp){
        // base cae
        if(j<0) return 1;
        if(i<0) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int ans=0;
        if(s[i]==t[j]){
           int pick=  solve(i-1,j-1,s,t,dp);
           int not_pick=  solve(i-1,j,s,t,dp);
           ans= pick+not_pick;
           dp[i][j]=ans;
        }
        else{
            int no= solve(i-1,j,s,t,dp);
        ans= ans+no;
        dp[i][j]=ans;
    
        }
    return dp[i][j];
       
    }

    int numDistinct(string s, string t) {
        int m=s.size();
        int n=t.size();
        vector<vector<unsigned long long>>dp(m+1,vector<unsigned long long>(n+1,-1));
        return solve(m-1,n-1,s,t,dp);
        
    }
};