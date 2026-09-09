# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def verticalTraversal(self, root: Optional[TreeNode]) -> List[List[int]]:
        columns = {}

        def dfs(node, row, col):
            if not node:
                return

            if col not in columns:
                columns[col] = []

            columns[col].append((row, node.val))

            dfs(node.left, row + 1, col - 1)
            dfs(node.right, row + 1, col + 1)

        dfs(root, 0, 0)

        result = []

        for col in sorted(columns):
            columns[col].sort()
            result.append([value for row, value in columns[col]])

        return result