class Solution {
public:
    bool ans = true; // assume graph is bipertite
    void help(vector<vector<int>>& graph, int node, int clr, vector<int>& colour) {
            colour[node] = clr; // crnt node ko colour assign kiya
        for (int i = 0; i < graph[node].size(); i++) {
            int nghbr = graph[node][i]; // neighbour
            if (colour[nghbr] ==
                clr) {       // agr crnt node and neighbour k colour same hua to
                ans = false; // not bipertite and return
                return;
            }
            if (colour[nghbr] == -1) { // agr neighbour uncoloured h to
                help(graph, nghbr, 1 - clr, colour); // use colour kiya
            }
        }
        return;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> colour(
            n, -1); // initially sabhi node ko -1 uncoloured mark kiya
        // colour==0 means red , 1 means blue
        for (int i = 0; i < n; i++) {
            if (graph[i].size() > 0 && colour[i]==-1) { // if ith node is connected to others and not visited 
                help(graph, i, 0, colour);
            }
        }
        return ans;
    }
};

// solved using DFS method of graph