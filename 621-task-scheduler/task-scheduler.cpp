class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26,0);
        int maxfreq =0;
        for(char c : tasks){
            freq[c-'A']++;
            maxfreq = max(maxfreq,freq[c-'A']);
        }
        int maxi =0;
        for(int count : freq){
            if(count == maxfreq){
                maxi++;
            }
        }
        int intervals = (maxfreq-1) * (n+1) + maxi;
        return max((int)tasks.size(),intervals);
        
    }
};