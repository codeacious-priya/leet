class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;

        int j=0;
        deque<int>dq;
        int maxi=1;
        for(int i=0;i<n;i++){
            
            if(i>0&&nums[i-1]>nums[i])
                dq.push_back(i-1);
                while(true){
                    while(!dq.empty()&&dq.front()<j)
                        dq.pop_front();

                    bool isvalid=false;

                    if(dq.empty()){
                        isvalid=true;
                    }
                    else if((int)dq.size()>=2){
                        isvalid=false;
                    }
                    else{
                        int drop=dq.front();
                        bool lskip=(drop==j)||(nums[drop-1]<=nums[drop+1]);
                         bool rskip=(drop+1==i)||(nums[drop]<=nums[drop+2]);
                        isvalid=lskip||rskip;
                        
                    }
                    if(isvalid) break;
                    ++j;
                }
                
            
           
           maxi=max(maxi,i-j+1);
        }
        return maxi;
    }
};