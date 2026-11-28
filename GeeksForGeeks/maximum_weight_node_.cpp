// Maximum Weight Node [Medium]
// https://www.geeksforgeeks.org/problems/maximum-weight-node-/

class Solution {
    public int maxWeightNode(int[] edges) {
        int n = edges.length;
        long w[]= new long[n];
        for (int i = 0 ; i< n ; i++){
            if(edges[i]!=-1){
                w[edges[i]] +=i;
            }
        }
        int ans = -1;
        long max = Integer.MIN_VALUE;
        for (int i = 0; i < n; i++){
            if(w[i] >= max){
                max = w[i] ;
                ans = i;
            }
        }
        return ans;
        
        
        
    }
}