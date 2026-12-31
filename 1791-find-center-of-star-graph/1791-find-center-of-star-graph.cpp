class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int u=edges[0][0];
        int v=edges[0][1];
        int center;
        for(int i=0;i<edges.size();i++){
            if(edges[i][0]==u || edges[i][1]==u)
            center=u;
            if(edges[i][0]==v || edges[i][1]==v)
            center=v;
        }
        return center;
    }
};