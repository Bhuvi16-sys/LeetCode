class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if(n==0)return 0;
        long long sum =0;
        for(int num : nums){
            sum += num;
        }
        long long ls =0;
        long long mindiff = LLONG_MAX;
        int ansIndex =0;
        for(int i =0;i<n;i++){
            ls += nums[i];
            long long rs = sum -ls;
            long long la = ls/(i+1);
            long long ra = (i==n-1)? 0 : rs/(n-i-1);
            long long diff = abs(la-ra);
            if(diff<mindiff){
                mindiff = diff;
                ansIndex =i;
            }
        }
        return ansIndex;
        
    }
};