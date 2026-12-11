class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int mini=INT_MAX;
        for(int i=0;i<n;i++){
            if( s[i]==s[n-i-1]){
                mini=min(mini,min(i,n-i-1));
                return mini;
            }
        }
        return mini=INT_MAX?-1:mini;
    }
};