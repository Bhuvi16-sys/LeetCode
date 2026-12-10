class Solution {
public:
int check(vector<int>& nums, int mid){
    if(nums[mid] < nums[0])return 1;
    return 0;  
}
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        int l =0;
        int h =n-1;
        while (h > 0 && nums[h] == nums[0]) {
            h--;
        }
        int ans =0;
        while(l<=h){
            int mid = l + (h-l)/2;
            if(check(nums, mid)==1){
                ans = mid;
                h = mid -1;

            }
            else{
                l = mid +1;
            }
        }
        int end = n - 1;
        while (end > 0 && nums[end] == nums[0]) {
            end--;
        }
        if (ans == 0) {
            l = 0;
            h = end;
        } else if (target >= nums[0]) {
            l = 0;
            h = ans - 1;
        } else {
            l = ans;
            h = end;
        }
        while (l <= h) {
            int mid = l + (h - l) / 2;
            if (nums[mid] == target) {
                return true;
            } else if (nums[mid] < target) {
                l = mid + 1;
            } else {
                h = mid - 1;
            }
        }

        return false;
        

        
    }
};