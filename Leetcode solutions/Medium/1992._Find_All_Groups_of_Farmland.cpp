static vector<int> dirs={1,0,-1,0,1};
class Solution {
public:
    int x1,y1,x2,y2;
    void dfs(vector<vector<int>>& land,int i,int j) {
        land[i][j]=0;
        x1=min(x1,i),y1=min(y1,j),x2=max(x2,i),y2=max(y2,j);
        int x,y;
        for(int d=0;d<4;d++) {
            x=dirs[d]+i,y=dirs[d+1]+j;
            if(x>=0&&y>=0&&x<land.size()&&y<land[x].size()&&land[x][y])
                dfs(land,x,y);
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> result;
        for(int i=0;i<land.size();i++)
            for(int j=0;j<land[i].size();j++)
                if(land[i][j])
                    x1=x2=i,y1=y2=j,dfs(land,i,j),result.push_back({x1,y1,x2,y2});
        return result;
    }
};