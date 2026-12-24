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
        ArrayList<Integer> res = new ArrayList<>();
        if(root== null) return res;
        Queue<Node> queue = new LinkedList<>();
        queue.add(root);
        
        while(!queue.isEmpty()){
            Node cur = queue.poll();
            res.add(cur.data);
            if(cur.left!= null) queue.add(cur.left);
            if(cur.right!= null) queue.add(cur.right);
        }
        
        return res;
        
    }
}