class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(n>m) return false;

        int dp0=0;
        int dp1=0;

        for(int i=0;i<m;i++){
            if(dp1<n 
            && t[i]==s[dp1]){
               dp1++;
            }
            if(dp0<n){
                dp1=max(dp1,dp0+1);
            }
            if(dp0<n && t[i]==s[dp0]){
                dp0++;
            }
            if(dp1==n) {
                return true;
            }
        }
    

    return dp1==n;
        
    }
};