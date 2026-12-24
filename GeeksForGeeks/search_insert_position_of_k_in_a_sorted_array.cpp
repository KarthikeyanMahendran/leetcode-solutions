// Search Insert Position Of K In A Sorted Array [Medium]
// https://www.geeksforgeeks.org/problems/search-insert-position-of-k-in-a-sorted-array/

class Solution {
    public int searchInsertK(int arr[], int k) {
        int low = 0;
        int high= arr.length - 1;
        while(low<= high){
            int mid = low + (high - low)/2;
            if(arr[mid]== k) return mid;
            else if(arr[mid] < k) low= mid +1;
            else{
                high = mid -1;
            }
            }
            
            return low;
        }
        
    }