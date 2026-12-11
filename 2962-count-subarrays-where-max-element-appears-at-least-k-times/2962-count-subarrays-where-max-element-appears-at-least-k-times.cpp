class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
        int maxi=INT_MIN;
        long long count=0;
        for(int i=0;i<nums.size();i++){
            maxi=max(maxi,nums[i]);
        }
        int start=0,end=0;
        unordered_map<int,int>m;
        while(end<nums.size()){
            m[nums[end]]++;
            while(m[maxi]>=k){
                count+=nums.size()-end;
                m[nums[start]]--;
                start++;
            }
            end++;
        }
        return count;
    }
};