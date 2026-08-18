class Node:
    def __init__(self, value):
        self.value = value
        self.left = None
        self.right = None
    
def insert(root, value):
    if root is None:
        return Node(value)
    if value < root.value:
        root.left = insert(root.left, value)
    else:
        root.right = insert(root.right, value)
    return root

def sum_nodes(root):
    if root is None:
        return 0
    
    total_sum = 0
    stack = [root]

    while stack:
        cur_node = stack.pop()
        total_sum += cur_node.value

        if cur_node.right:
            stack.append(cur_node.right)
        if cur_node.left:
            stack.append(cur_node.left)

    return total_sum

root = None
values = [1, 5, 4, 7]  # Example values to construct the BST
for value in values:
    root = insert(root, value)
sum = sum_nodes(root)
print(sum)
