# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def isValidBST(self, root: Optional[TreeNode]) -> bool:
        if not root: return True 
        valid_left, valid_right = True, True
        if root.left is not None: 
            if root.left.val < root.val:
                valid_left = self.isValidBST(root.left)
            else: 
                valid_left = False
        
        if root.right is not None: 
            if root.right.val > root.val: 
                valid_right = self.isValidBST(root.right)
            else: 
                valid_right = False
        
        return valid_left and valid_right

