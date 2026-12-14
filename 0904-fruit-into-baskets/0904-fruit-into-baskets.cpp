class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int end=0,start=0;
        int count=0;
        int total=0;
        unordered_map<int,int>m;
        while(end<fruits.size()){
            m[fruits[end]]++;
            if(m[fruits[end]]==1){
                count++;
            }
            while(count>2){
                m[fruits[start]]--;
                if(m[fruits[start]]==0){
                    count--;
                }
                start++;
            }
            total=max(total,end-start+1);
            end++;
        }
        return total;
    }
};