class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size() ;
        int n= land[0].size();

        vector<vector<int>>ans ;
        vector<vector<bool>>visited(m,vector<bool>(n,false));
int dc[] ={-1,1,0 ,0} ;
int dr[] = {0,0,-1,1} ;

for(int i =0 ;i< m ;i++){
    for(int j=0 ;j<n ;j++){


        if(land[i][j] ==1 && !visited[i][j]){
            queue<pair<int,int>> q;
            q.push({i,j}) ;
            visited[i][j] = true ;
int r1 =i  ,c1 =j ;
int r2 =i ,c2=j ;

while(!q.empty()){
    auto [r,c] = q.front() ;
    q.pop() ;
     r2 = max(r2 ,r) ;
     c2 = max(c2,c) ;
     for(int k =0 ;k<4 ;k++){
        int nr = r + dr[k] ;
        int nc = c + dc[k] ;
        if(nr >= 0 && nr < m &&
                               nc >= 0 && nc < n &&
                               land[nr][nc] == 1 &&
                               !visited[nr][nc]) {

                                visited[nr][nc] = true;
                                q.push({nr, nc});
                            }
     }
}

 ans.push_back({r1, c1, r2, c2});

        }
    }
}
   


return ans;

    }
};