class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        
        vector<vector<int>> adj(numCourses); 
        vector<int> InDegree(numCourses,0); 
        for(vector <int> edge : prerequisites){ //populating adjaceny list and indegree array 
        int d = edge[0];
        int s = edge[1];
        adj[s].push_back(d);
        InDegree[d]++;
         } 
           queue<int>q; //Initial State of Queue
         for(int i = 0;i < numCourses; i++)
         { if(InDegree[i] == 0) 
         q.push(i);
          } 
          int c=0;
        while(!q.empty()){ //Simple BFS 
        int node =q.front();
         q.pop();
        c++; 
        for(int nbr: adj[node]){ //decrement the indegree of neighbours of a node
         InDegree[nbr]--;
          if(InDegree[nbr] == 0) //pushing the neighbours in queue if indegree is zero
           q.push(nbr); } 
           }
           return(c==numCourses);
    }
};
