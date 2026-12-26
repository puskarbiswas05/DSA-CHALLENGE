class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        int end=0;
        unordered_map<int,int>m;
        while(end<bulbs.size()){
            m[bulbs[end]]++;
            if(m[bulbs[end]]%2!=0){
                ans.push_back(bulbs[end]);
            }
            else{
               // m[bulbs[end]]--;
                auto it = find(ans.begin(), ans.end(), bulbs[end]);
                if(it!=ans.end())
                ans.erase(it);

            }
            end++;
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};