class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() ; 
        int first = edges[0][0] ;
        int second = edges[0][1] ; 
        int third = edges[1][0] ; 
        int fourth = edges[1][1] ; 

        if(first == third ){
            return first ; 
        }
        if(first == fourth ){
            return first ; 
        }
        else{
            return second ; 
        }
    }
};