class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int presum=0;
        int total=0;
        unordered_map<int,int>m;
        m[0]=1;
        for(int i=0;i<nums.size();i++){
            presum+=nums[i];
            if(m.count(presum-k)){
                total+=m[presum-k];
                m[presum]++;
            }
            else
            m[presum]++;
        }
        return total;

    }
};