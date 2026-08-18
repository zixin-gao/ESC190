class Node:
    def __init__(self, data):
        self.data = data
        self.neighbors = None

class Graph:
    def __init__(self):
        self.nodes = []


def bfs(graph):
    visited = set()

    for starting_node in graph.nodes:
        queue = [starting_node]

        while len(queue) > 0:
            cur_node = queue.pop(0)
            if cur_node not in visited:
                visited.add(cur_node)
                print(cur_node.data)
                queue.extend(cur_node.neighbors)
    
    return visited

def dfs(graph):
    visited = set()
    for starting_node in graph.nodes:
        queue = [starting_node]

        while queue:
            cur_node = queue.pop(0)
            if cur_node not in visited:
                visited.add(cur_node)
                print(cur_node)
                queue.extend(graph[cur_node])
    return visited


def dfs_recursive(node, graph, visited=None):
    if visited is None:
        visited = set()
    
    visited.add(node)
    print(node)

    for neighbor in graph[node]:
        if neighbor not in visited:
            dfs_recursive(graph, neighbor, visited)

    return visited


