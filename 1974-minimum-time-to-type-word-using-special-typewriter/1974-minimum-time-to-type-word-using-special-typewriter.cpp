class Solution {
public:
    int minTimeToType(string word) {
        int n=word.size();
        int ans=0;
        char a='a';
        for(int i=0;i<n;i++){
            int x=abs(a-word[i]);
            ans+=(min(x,26-x)+1);
            a=word[i];
        }
        return ans;
    }
};