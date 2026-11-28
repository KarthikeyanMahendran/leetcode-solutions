// Largest Sum Cycle [Medium]
// https://www.geeksforgeeks.org/problems/largest-sum-cycle-/

class Solution {
    public int largestSumCycle(int[] edge) {
        int n = edge.length;
        long pre[] = new long[n];
        long id[] = new long[n];
        long ans = -1;
        
        for(int i =0; i< n; i++){
            if(id[i]!= 0)continue;
            long sum =0;
            int cur = i;
            
            
            while(cur!=-1 && id[cur]==0){
                id[cur] = i+1;
                pre[cur]= sum;
                sum += cur;
                cur = edge[cur];
            }
            if(cur!= -1 && id[cur]== i+1){
                ans = Math.max(ans, sum - pre[cur]);
            }
                
            }
            return (int)ans;
        }
        
        
        
    }
