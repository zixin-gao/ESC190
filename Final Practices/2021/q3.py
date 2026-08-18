def third_largest(node):
    elements = []
    stack = []
    current = node

    while current or stack:
        while current:
            stack.append(current)
            current = current.right

        current = stack.pop()
        elements.append(current.value)
        if len(elements) == 3:
            return elements[2]

        current = current.left

    return None