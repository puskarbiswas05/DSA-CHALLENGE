class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int start=0,end=0,count=0;
        int total=0;
        unordered_map<int,int>m;
        while(end<nums.size()){
            m[nums[end]]++;
            if(m[nums[end]]==1){
                count++;

            }
            while(count==k){
                total+=nums.size()-end;
                m[nums[start]]--;
                if(m[nums[start]]==0)
                count--;
                
                start++;
            }
            end++;
        }
        start=0,end=0,count=0;
        k=k+1;
        m.clear();
         while(end<nums.size()){
            m[nums[end]]++;
            if(m[nums[end]]==1){
                count++;

            }
            while(count==k){
                total-=nums.size()-end;
                m[nums[start]]--;
                if(m[nums[start]]==0)
                count--;
                start++;
            }
            end++;
        }
        return total;
    }
};