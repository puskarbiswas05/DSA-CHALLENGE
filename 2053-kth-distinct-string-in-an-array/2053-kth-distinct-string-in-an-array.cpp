class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
         vector<string> ans;
        unordered_map<string,int> m;

        int end = 0;

        while(end < arr.size()) {
            m[arr[end]]++;

            if(m[arr[end]] == 1) {
                ans.push_back(arr[end]);
            }

            end++;
        }

        int count = 0;

        for(int i = 0; i < ans.size(); i++) {
            if(m[ans[i]] == 1) {
                count++;

                if(count == k) {
                    return ans[i];
                }
            }
        }

        return "";
    }
};