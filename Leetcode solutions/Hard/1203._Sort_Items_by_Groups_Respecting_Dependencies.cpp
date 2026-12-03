class Solution {
public:
    vector<bool> visited,instack;
    vector<int> topSorted;
    bool DFS(int n,vector<vector<int>> &adjList) {        //Topological sort with return false is cycle found
        if(visited[n])
            return !instack[n];
        visited[n]=true;
        instack[n]=true;
        for(int &i:adjList[n])
            if(!DFS(i,adjList))
                return false;
        topSorted.push_back(n);
        instack[n]=false;
        return true;
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        vector<vector<int>> groups(n);
        vector<vector<int>> adjList1(n),adjList2(n);
        vector<int> indices(n);
        visited.resize(n,false);
        instack.resize(n,false);
        int maxGroup=0;                     //Gets the max group available in groups to store the next group for ungrouped items.
        for(int &i:group)
            maxGroup=max(maxGroup,i);
        for(int i=0;i<n;i++) {                //Group all items
            if(group[i]<0)
                group[i]=++maxGroup;
            groups[group[i]].push_back(i);
        }
        for(int i=0;i<n;i++)                //Adjacency list 1 stores priority based on groups, 2 stores priorities within groups
            for(int &j:beforeItems[i])
                if(group[i]!=group[j])
                    adjList1[group[j]].push_back(group[i]);
                else
                    adjList2[j].push_back(i);
        for(int i=0;i<n;i++)                //Sort by items.
            if(!visited[i]&&!DFS(i,adjList2))
                return {};
        reverse(topSorted.begin(),topSorted.end());
        for(int i=0;i<n;i++)                       //Get indices of each item in topSorted to set the priority while sorting each group.
            indices[topSorted[i]]=i;
        fill(visited.begin(),visited.end(),false);
        fill(instack.begin(),instack.end(),false);
        topSorted.clear();
        for(int i=0;i<n;i++)                        //Get topological order of groups.
            if(!visited[i]&&!DFS(i,adjList1))
                return {};
        reverse(topSorted.begin(),topSorted.end());
        vector<int> result;
        for(int &i:topSorted) {                  //This is sorted by group
            sort(groups[i].begin(),groups[i].end(),[&indices](int &l,int &r){return indices[l]<indices[r];});   //Sort by item priority
            for(int &x:groups[i])          
                result.push_back(x);
        }
        return result;
    }
};