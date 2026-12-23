class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int count=0; // time taken 
        queue<pair<int,int>> active ; // store currrent active oranges index 
        queue<pair<int,int>> next ; // jo oranges next minute active ho jayege 
        for(int i=0; i<grid.size();i++){
            for(int j=0; j<grid[0].size();j++){
                if(grid[i][j]==2){
                    active.push({i,j}); // store active oranges at t=0 
                    grid[i][j]=3;
                }
            }
        }
        while(active.size()>0){
            int row= active.front().first; // active orange k row no and column no 
            int clm= active.front().second; // is index k charo or kitne orange h
            active.pop(); // current orange ko pop kia  
            if(row>0&& grid[row-1][clm]==1){  // uske uper bala indx check kia 
                next.push({row-1,clm});
                grid[row-1][clm]=3;
            }
            if(clm>0&& grid[row][clm-1]==1){ // left wala indx 
                next.push({row,clm-1});
                grid[row][clm-1]=3;
            }
            if(row<grid.size()-1&& grid[row+1][clm]==1){
                next.push({row+1,clm});
                grid[row+1][clm]=3;
            }
            if(clm<grid[0].size()-1&& grid[row][clm+1]==1){
                next.push({row,clm+1});
                grid[row][clm+1]=3;
            }

            if(active.size()==0 && next.size()>0){
                count++;
                swap(active,next);
                
            }
        }

        for(int i=0; i<grid.size();i++){
            for(int j=0; j<grid[0].size();j++){
                if(grid[i][j]==1){
                    return -1;
                }
            }
        }
        return count;
    }
};

// isme pahle t=00 pr rotten oranges ko que m fill kiya fir next t k liy kon kon se orrange rooten hige unhe next m fill kia at end jb active empty and next m kuchh rotten orange h to next k ele ko active s swap kia aise sabhi orrange jo rotten ho skte h mil jayege 
