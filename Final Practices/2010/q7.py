# adjacency matrix

class Graph:
    def __init__(self, vertices):
        self.matrix = [[0] * vertices for _ in range(vertices)] 
        self.vertice_num = vertices
        self.edge_count = 0
    
    def insert(self, node1, node2):
        self.matrix[node1][node2] = 1
        self.matrix[node2][node1] = 1
        self.edge_count += 1
    
    def hasEdge(self, node1, node2):
        return self.matrix[node1][node2] == 1
    
    def remove(self, node1, node2):
        self.matrix[node1][node2] = 0
        self.matrix[node2][node1] = 0
        self.edge_count -= 1
    
    def numEdges(self):
        return self.edge_count

class Graphlist:
    def __init__(self, vertices):
        self.vertices = vertices
        self.adjList = [[] for _ in range(vertices)]
        self.edges = 0
    
    def insert(self, node1, node2):
        self.adjList[node1].append(node2)
        self.adjList[node2].append(node1)
        self.edges += 1
    
    def removeNode(self, node1, node2):
        self.adjList[node1].remove(node2)
        self.adjList[node2].remove(node1)
        self.edges -= 1
        

    
