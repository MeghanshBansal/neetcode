# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def maxPathSum(self, root: Optional[TreeNode]) -> int:
        result = float('-inf')

        def solve(root):
            nonlocal result 
            if root is None: 
                return 0

            leftValue = solve(root.left)
            rightValue = solve(root.right)

            result = max([result, leftValue + rightValue + root.val, leftValue + root.val, 
                            root.val + rightValue, root.val])

            return max(leftValue, rightValue) + root.val

        solve(root)
        return result