class Solution {
public:
    int minimumBuckets(string hamsters) {
        int count=0;
        int s=hamsters.size();
        for(int i=0;i<s;i++){
            if(hamsters[i]=='H'){
                if(i>0 && hamsters[i-1]=='B')
                continue;
                 if(i+1<s && hamsters[i+1]=='.'){
                    hamsters[i+1]='B';
                    count++;
                    
                }
                 else if(i>0 && hamsters[i-1]=='.'){
                    hamsters[i-1]='B';
                    count++;

                }
                else
                return -1;
            }
        }
        return count;
    }
};