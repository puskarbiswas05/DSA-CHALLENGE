class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        priority_queue<long long>p;
        for(int i=0;i<gifts.size();i++){
            p.push(gifts[i]);
        }
        while(k--){
            int w=p.top();
            p.pop();
            p.push(sqrt(w));

        }
        long long sum=0;
        while(p.size()>0){
            sum+=p.top();
            p.pop();
        }
        return sum;
    }
};