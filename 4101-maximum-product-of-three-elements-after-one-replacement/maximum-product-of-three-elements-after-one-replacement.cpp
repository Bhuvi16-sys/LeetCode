class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n =nums.size();
        int idx = -1;
        long long m1=0,m2=0;
        for(int i =0;i<n;i++){
            long long val = abs((long long)nums[i]);
            if(val>m1){
                m1 = val;
                idx = i;
                
            }
        }
           for(int i =0;i<n;i++){
            if(i==idx)continue;
            m2 = max(m2, (long long)abs(nums[i]));
           }
           return m1*m2*100000LL;
    }    
        
    
};