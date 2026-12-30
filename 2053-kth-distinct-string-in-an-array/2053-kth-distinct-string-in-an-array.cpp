class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        for(int i=0;i<arr.size();i++){
            mpp[arr[i]]++;
        }
        
        string ans="";
        for(auto& it:arr){
            if(mpp[it]==1){
                k--;
                
            }
            if(k==0){
                ans=it;
                break;
            }
        }
        return ans;
    }
};