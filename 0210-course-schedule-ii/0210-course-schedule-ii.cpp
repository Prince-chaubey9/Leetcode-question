class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& prerequisites) {
        vector<vector<int>> cours(n);
        vector<int> pre(n,0);   // store number of indegree for a course 
        vector<int> ans;
        int visited=0;
        for(int i=0; i<prerequisites.size();i++){
            int dest= prerequisites[i][0];  // corse jisi lene k liy pahle koi aur lena hoga 
            int src= prerequisites[i][1]; // ise pahle lean hog a
            cours[src].push_back(dest); // src course kin kin k prerequisites h 
            pre[dest]++; // dest course kitne course pr depend kr rha h 
        }

        queue<int>q;
        for (int i=0; i<n;i++){
            if(pre[i]==0){ // agr ith course kisi pr depent nhi kr rha 
                q.push(i);
            }
        }
        while(q.size()>0){
            int crnt = q.front();  // curent konsa chose krna h
            q.pop();
            ans.push_back(crnt);  // crnt course ko ans mm push kia 
            visited++;   // no of courses which is taken 
            for(int i=0; i<cours[crnt].size();i++){
                int next= cours[crnt][i]; // crnt course k bad konsa course le skta hu 
                pre[next]--; // iske dependency 1 se dec ho gyi  
                if(pre[next]==0){ // agr next course kisi pr depend nhi to 
                    q.push(next);
                }
            }
        }
        if(visited==n){ // agr sabhi courses taken 
            return ans;
        }
        return {}; // else return empty aray
    }
};

// padho with prityush lec-8 graph 