class Solution(object):
    def mergeTrees(self, root1, root2):

        if not root1:
            return root2

        if not root2:
            return root1

        stack = [(root1, root2)]

        while stack:

            node1, node2 = stack.pop()

            node1.val = node1.val + node2.val

            # Merge left subtree
            if node1.left and node2.left:
                stack.append((node1.left, node2.left))

            elif not node1.left:
                node1.left = node2.left

            # Merge right subtree
            if node1.right and node2.right:
                stack.append((node1.right, node2.right))

            elif not node1.right:
                node1.right = node2.right

        return root1