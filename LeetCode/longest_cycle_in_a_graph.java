// Longest Cycle in a Graph [Hard]
// https://leetcode.com/problems/longest-cycle-in-a-graph/

class Solution {
    public int longestCycle(int[] edges) {
        int n = edges.length;
        int pre[]= new int[n];
        int id[]= new int[n];
        int ans = -1;

        for (int i = 0; i<n ; i++){
            if(id[i]!=0)continue;
            int step = 0 ;
            int cur = i;

            while(cur!=-1 && id[cur]==0){
                id[cur]= i+1;
                pre[cur] = step;
                step++;
                cur = edges[cur];


            }
            if(cur!=-1 && id[cur]==i+1){
                ans = Math.max(ans,step - pre[cur]);
            }

            
        }
        return ans;
    }
}