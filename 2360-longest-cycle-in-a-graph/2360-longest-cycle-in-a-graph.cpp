class Solution {
public:
    int longestCycle(vector<int>& edges) {
        int n= edges.size(); // total no of nodes 
        int count=-1;
        vector<int>visit(n,0); // mark kon kon si node visit ho chuki h 
        vector<int>path; // jis cycle ko trac kr rhe h uska path 
        for(int i=0; i<edges.size();i++){ // visit edges mtrx 
            if(i>=0&&visit[i]==0){ // agr curent node not visited h to 
                int parent=i; // use parent banaya 
                while(edges[parent]!=-1){ // jb tk eges m parent ki child node milti rhe 
                    path.push_back(parent); // parent ko path m push kia 
                    int child= edges[parent]; // child node find ki 
                    if(visit[child]==0){ // agr child node not visit 
                        visit[child]=1; // visit mark kia 
                        parent=child; // ab child node ko parent banaya 
                    }else{ // agr visited h to 
                        int j=0; // count kro kitne ele cycle path se bahar h 
                        while(j < (int)path.size() && path[j] != child){ //age se count kro 
                            j++;

                        }
                        count = max(count, (int)path.size() - j); // jitne bahar h unhe hata kr no of ele in cycle 
                        break; // is path k liy loop break kro 
                    }
                    
                }
                path.clear(); // path clear kro 
            }
        }
        if(count==0) return -1;
        return count ; // count return kia 
    }
};