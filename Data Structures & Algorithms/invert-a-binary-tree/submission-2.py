# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def invertTree(self, root: Optional[TreeNode]) -> Optional[TreeNode]:
        if root is None: 
            return root
        elif root.left is None and root.right is None: 
            return root
        elif root.left is not None and root.right is not None: 
            root.left, root.right = root.right, root.left 
            root.left = self.invertTree(root.left)
            root.right = self.invertTree(root.right)
        elif root.left is None: 
            root.left = root.right
            root.right = None
            root.left = self.invertTree(root.left)
        else: 
            root.right = root.left 
            root.left = None
            root.right = invertTree(root.right)
        return root