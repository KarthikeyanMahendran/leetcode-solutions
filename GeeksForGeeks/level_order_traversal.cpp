// Level Order Traversal [Medium]
// https://www.geeksforgeeks.org/problems/level-order-traversal/

/* Structure of Binary Tree Node
class Node {
    public int data;
    public Node left;
    public Node right;

    // Constructor
    public Node(int val) {
        data = val;
        left = right = null;
    }
};*/

class Solution {
    public ArrayList<Integer> levelOrder(Node root) {
        ArrayList<Integer> result = new ArrayList<>();
        if(root == null) return result;
        Queue<Node> queue = new LinkedList<>();
        queue.add(root);
        while(!queue.isEmpty()){
            Node current=queue.poll();
            result.add(current.data);
            
            if(current.left != null) queue.add(current.left);
            if(current.right!= null) queue.add(current.right);
            
        }
        
        return result;
        
    }
}