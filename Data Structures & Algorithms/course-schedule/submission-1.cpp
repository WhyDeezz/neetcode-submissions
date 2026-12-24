class Solution {
public:
bool dfs(map<int,vector<int>>& adjList, vector<int>& visited, int course){

    if(visited[course] == 0) return false;
    if(visited[course] == 1) return true;

    visited[course] = 0;

    for(auto preq : adjList[course]){
        if(!dfs(adjList, visited, preq)) return false;
    }

    visited[course] = 1;

    return true;
}

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        map<int,vector<int>> adjList;
        vector<int> visited(numCourses , -1);
        vector<int> temp;
        for(int i = 0 ; i < numCourses ; i++){
            adjList[i] = temp;
        }
        for(auto& p : prerequisites){
                adjList[p[0]].push_back(p[1]);
        }
        for(int i = 0 ; i < numCourses ; i++ ){
            if(!dfs(adjList,visited,i)) return false;
        }
        return true;

        
    }
};
