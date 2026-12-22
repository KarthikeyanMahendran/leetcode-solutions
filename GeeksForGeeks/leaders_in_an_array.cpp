// Leaders In An Array [Medium]
// https://www.geeksforgeeks.org/problems/leaders-in-an-array/

class Solution {
    static ArrayList<Integer> leaders(int arr[]) {
        ArrayList<Integer> leader = new ArrayList<>();
        int n = arr.length;
        leader.add(arr[n-1]);
        int max = arr[n-1];
        for(int i = n-2; i>=0; i--){
            if(arr[i]>= max){
                max = arr[i];
                leader.add(max);
                
                
            }
        }
        
        Collections.reverse(leader);
        return leader;
        
    }
}
