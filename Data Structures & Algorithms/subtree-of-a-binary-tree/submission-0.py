# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:   
    def isSubtree(self, root: Optional[TreeNode], subRoot: Optional[TreeNode]) -> bool:
        if root is None and subRoot is None: 
            return True
        def findRoot(root, subRoot):
            if root is None: 
                return None
            if root.val == subRoot.val: 
                return root 
            
            r = findRoot(root.left, subRoot)
            if r is None: 
                r = findRoot(root.right, subRoot)
            return r

        r = findRoot(root, subRoot)
        if r is None: 
            return False

        res = True
        def matchTree(p, q):
            nonlocal res
            if p is None and q is None: 
                return 
            if p is None: 
                res = False
                return 
            if q is None: 
                res = False
                return 
            
            if p.val != q.val:
                res = False
                return 

            matchTree(p.left, q.left)
            matchTree(p.right, q.right)
            return  

        matchTree(r, subRoot)
        return res


