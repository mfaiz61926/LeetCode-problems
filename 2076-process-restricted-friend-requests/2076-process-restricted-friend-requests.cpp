class DisjointSet {
    public: 
        vector<int>size, parent;
        DisjointSet(int n){
            parent.resize(n + 1);
            size.resize(n + 1);
            for(int i = 0; i <= n; i++){
                parent[i] = i;
                size[i] = 1;
            }
        }

        int findUPar(int node){
            if(parent[node] == node) return node;
            return parent[node] = findUPar(parent[node]);
        }

        void unionBySize(int u, int v){
            int ulp_u = findUPar(u);
            int ulp_v = findUPar(v);

            if(ulp_u == ulp_v) return;

            if(size[ulp_u] > size[ulp_v]){
                parent[ulp_v] = ulp_u;
                size[ulp_u] += size[ulp_v];
            }
            else{
                parent[ulp_u] = ulp_v;
                size[ulp_v] += size[ulp_u];
            }
        }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {

        DisjointSet ds(n);

        vector<bool>ans;

        for(auto &it : requests){
            int u = it[0];
            int v = it[1];

            int pu = ds.findUPar(u);
            int pv = ds.findUPar(v);

            if(pu == pv){
                ans.push_back(true);
                continue;
            }

            bool canAccept = true;

            for(auto &r : restrictions){
                int a = ds.findUPar(r[0]);
                int b = ds.findUPar(r[1]);

                if((a == pu && b == pv) || (a == pv && b == pu)){
                    canAccept = false;
                    break;
                }
            }

            if(canAccept){
                ds.unionBySize(pu, pv);
                ans.push_back(true);
            }
            else {
                ans.push_back(false);   
            }
        }

        return ans;
    }
};