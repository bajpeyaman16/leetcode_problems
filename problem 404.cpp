class Solution:
    def sumOfLeftLeaves(self, root):
        if not root:
            return 0

        total = 0

        # Check if the left child is a leaf
        if root.left:
            if not root.left.left and not root.left.right:
                total += root.left.val
            else:
                total += self.sumOfLeftLeaves(root.left)

        # Traverse the right subtree
        if root.right:
            total += self.sumOfLeftLeaves(root.right)

        return total
