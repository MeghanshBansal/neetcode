# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def isValidBST(self, root: Optional[TreeNode]) -> bool:
        if root is None: 
            return True 

        return self.dfs(root.left, root, 0) and self.dfs(root.right, root, 1)

    def dfs(self, node, parent, direction):
        if node == None: 
            return True 
        if direction == 0 and node.val >= parent.val: 
                return False 
        elif direction == 1 and node.val <= parent.val: 
                return False 
        return self.dfs(node.left, node, 0) and self.dfs(node.right, node, 1)
