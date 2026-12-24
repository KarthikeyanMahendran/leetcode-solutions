// Minimum Element In A Sorted And Rotated Array [Medium]
// https://www.geeksforgeeks.org/problems/minimum-element-in-a-sorted-and-rotated-array/

class Solution {
    public int findMin(int[] arr) {
        
        int low = 0;
        int high = arr.length- 1;
        while(low < high){
            int mid = low + (high - low)/2;
            if(arr[mid] > arr[high]) low = mid +1;
            else{
                high = mid ;
            }
        }
        return arr[low];
    }

}