class Solution {
public:
vector<int> p;
    int find(int x){
        if(p[x]!=x) p[x]=find(p[x]);
        return p[x];
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        p.resize(n);
        for(int i=0;i<n;i++) p[i]=i;
        vector<bool> ans;
        for(int i=0;i<requests.size();i++){
            int a=find(requests[i][0]),b=find(requests[i][1]);
            bool ok=true;
            if(a!=b){
                for(int j=0;j<restrictions.size();j++){
                    int x=find(restrictions[j][0]),y=find(restrictions[j][1]);
                    if((x==a&&y==b)||(x==b&&y==a)){
                        ok=false;
                        break;
                    }
                }
            }
            if(ok) p[a]=b;
            ans.push_back(ok);
        }
        return ans;
    }
};