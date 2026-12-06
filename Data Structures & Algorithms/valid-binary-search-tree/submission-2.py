# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def isValidBST(self, root: Optional[TreeNode]) -> bool:
        smallest = None
        greatest = None

        return self.dfs(root, smallest, greatest)

    def dfs(self, root, smallest, greatest):
        if root is None: 
            return True
        
        res = True
        if root.left: 
            if smallest is None: 
                if root.left.val < root.val: 
                    res = res and (self.dfs(root.left, root.left, greatest) and self.dfs(root.right, root.left, greatest))
                else: 
                    res = res and False 
            else: 
                if root.left.val < smallest.val: 
                    res = res and (self.dfs(root.left, root.left, greatest) and self.dfs(root.right, root.left, greatest))
                else: 
                    res = res and False
        else: 
            res = res and True 


        if root.right: 
            if greatest is None: 
                if root.right.val > root.val: 
                    res = res and (self.dfs(root.left, smallest, root.right) and self.dfs(root.right, smallest, root.right))
                else: 
                    res = res and False
            else: 
                if root.right.val > greatest.val: 
                    res = res and (self.dfs(root.left, smallest, root.right) and self.dfs(root.right, smallest, root.right))
                else: 
                    res  = res and False
        else: 
            res = res and True 

        return res