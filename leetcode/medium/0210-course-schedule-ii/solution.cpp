class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> InDegree(numCourses,0);
         for(vector <int> edge : prerequisites){ //populating adjaceny list and indegree array
            int d =  edge[0];
            int s =  edge[1];
              adj[s].push_back(d);
                InDegree[d]++;
          }
      queue<int>q; //Initial State of Queue
      for(int i = 0;i < numCourses; i++){
        if(InDegree[i] == 0)
        q.push(i);
      }
      vector <int> order;
      while(!q.empty()){ ///Simple BFS Kahn algo
        int node =q.front();
        q.pop();
     order.push_back(node);

        for(int nbr: adj[node]){ //decrement the indegree of neighbours of a node
            InDegree[nbr]--;
            if(InDegree[nbr] == 0) //pushing the neighbours in queue if indegree is zero
            q.push(nbr);
        }
      }
     if (order.size()==numCourses) return order;

     return{};
    }
};
