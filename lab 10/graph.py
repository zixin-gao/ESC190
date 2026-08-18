from collections import deque

class Graph:
    def __init__(self):
        self.adj_list = {}
        self.node_to_index = {}
        self.index_to_node = {}
        self.num_nodes = 0
    
    def add_node(self, node):
        if node not in self.adj_list:
            self.node_to_index[node] = self.num_nodes
            self.index_to_node[self.num_nodes] = node
            self.adj_list[node] = []
            self.num_nodes += 1
    
    def add_edge(self, u, v):
        self.add_node(u)
        self.add_node(v)
        self.adj_list[u].append(v)
        self.adj_list[v].append(u)

    def find_position_in_bfs(self, start, target):
        if start not in self.adj_list or target not in self.adj_list:
            return -1
        
        visited = set()
        queue = deque([start])
        visited.add(start)
        order = []

        while queue:
            node = queue.popleft()
            order.append(node)
            if node == target:
                return len(order)
        
            for neighbor in self.adj_list[node]:
                if neighbor not in visited:
                    visited.add(neighbor)
                    queue.append(neighbor)
        
        return -1
    
    def find_position_in_dfs_recursive(self, start, target):
        if start not in self.adj_list or target not in self.adj_list:
            return -1
        
        visited = set()
        order = []

        def dfs_helper(node):
            nonlocal order

            if node == target:
                order.append(node)
                return True
            
            if node not in visited:
                visited.add(node)
                order.append(node)
            
                for neighbor in self.adj_list[node]:
                    if dfs_helper(neighbor):
                        return True
        
        dfs_helper(start)
        if target in order:
            return order.index(target) + 1
        return -1
    
if __name__ == "__main__":
    g = Graph()
    g.add_edge("YYZ", "YVR")
    g.add_edge("YYZ", "JFK")
    g.add_edge("YVR", "LAX")
    g.add_edge("JFK", "YUL")
    g.add_edge("JFK", "ORD")
    
    print("BFS Position of YUL from YYZ:", g.find_position_in_bfs("YYZ", "YUL"))  # Should be 4
    print("Recursive DFS Position of YUL from YYZ:", g.find_position_in_dfs_recursive("YYZ", "YUL"))

    
