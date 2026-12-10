class Solution {
public:
    long long countSubarrays(vector<int>& nums, long long k) {
        long long end=0;
        long long start=0;
        long long count=0;
        long long sum=0;
        while(end<nums.size()){
            sum+=nums[end];
            while(sum*(end-start+1)>=k){
                sum-=nums[start];
                start++;
            }
            count+=end-start+1;
            end++;
        }
        return count;
    }
};