class Node:
    def __init__(self, data):
        self.data = data
        self.next = None

class LinkedList:
    def __init__(self):
        self.head = None
    
    def insert(self, index, data):
        new_node = Node(data)
        if index == 0:
            new_node.next = self.head
            self.head = new_node
            return
        
        current = self.head
        for _ in range(index - 1):
            if current is None:
                raise IndexError("Index out of bounds")
            current = current.next
        
        if current is None:
            raise IndexError("Index out of bounds")
        
        new_node.next = current.next
        current.next = new_node
    
    def is_in(self, data):
        current = self.head
        while current:
            if current.data == data:
                return True
            current = current.next
        return False
    
    def remove(self, data):
        if self.head is None:
            return
        
        if self.head.data == data:
            self.head = self.head.next
            return
        
        current = self.head
        while current.next:
            if current.next.data == data:
                current.next = current.next.next
                return
            current = current.next
    
    def __str__(self):
        values = []
        current = self.head
        while current:
            values.append(str(current.data))
            current = current.next
        return "->".join(values) if values else "Empty"

class Queue:
    def __init__(self):
        self.items = []
    
    def add(self, item):
        self.items.insert(0, item)
    
    def get(self):
        return self.items.pop()
    
    def is_empty(self):
        return len(self.items) == 0
    
    def size(self):
        return len(self.items)

# Now implement the Graph using adjacency list with LinkedLists
class Graph:
    def __init__(self, num_nodes=0):
        self.nodes = []
        self.node_names = {}  # name to index
        self.node_names_rev = {}  # index to name
        self.num_nodes = num_nodes
        for _ in range(self.num_nodes):
            self.nodes.append(LinkedList())
    
    def add_node(self, name):
        if name in self.node_names:
            return
        
        self.node_names[name] = len(self.nodes)
        self.node_names_rev[len(self.nodes)] = name
        self.nodes.append(LinkedList())
        self.num_nodes += 1
    
    def is_edge(self, i, j):
        if i >= self.num_nodes or j >= self.num_nodes:
            return False
        return self.nodes[i].is_in(j)
    
    def is_edge_name(self, name1, name2):
        if name1 not in self.node_names or name2 not in self.node_names:
            return False
        return self.is_edge(self.node_names[name1], self.node_names[name2])
    
    def put_edge(self, i, j):
        if i >= self.num_nodes or j >= self.num_nodes:
            raise IndexError("Node index out of bounds")
        if not self.nodes[i].is_in(j):
            self.nodes[i].insert(0, j)
    
    def put_edge_name(self, name1, name2):
        if name1 not in self.node_names or name2 not in self.node_names:
            raise ValueError("Node name not found")
        self.put_edge(self.node_names[name1], self.node_names[name2])
    
    def remove_edge(self, i, j):
        if i >= self.num_nodes or j >= self.num_nodes:
            return
        self.nodes[i].remove(j)
    
    def remove_edge_name(self, name1, name2):
        if name1 not in self.node_names or name2 not in self.node_names:
            return
        self.remove_edge(self.node_names[name1], self.node_names[name2])

def breadth_first_traversal(graph, start_name):
    if start_name not in graph.node_names:
        print(f"Node {start_name} not found in graph")
        return
    
    start_index = graph.node_names[start_name]
    visited = [False] * graph.num_nodes
    queue = Queue()
    queue.add(start_index)
    
    print(f"BFS traversal starting from {start_name}:")
    while not queue.is_empty():
        current_index = queue.get()
        if not visited[current_index]:
            print(graph.node_names_rev[current_index])
            visited[current_index] = True
            # Add all neighbors to the queue
            current_node = graph.nodes[current_index].head
            while current_node:
                if not visited[current_node.data]:
                    queue.add(current_node.data)
                current_node = current_node.next

# Test the implementation
if __name__ == '__main__':
    print("Testing with airport connections:")
    airports = Graph()
    airports.add_node("YYZ")
    airports.add_node("YVR")
    airports.add_node("JFK")
    
    airports.put_edge_name("YVR", "YYZ")
    airports.put_edge_name("YYZ", "YVR")
    airports.put_edge_name("YYZ", "JFK")
    
    breadth_first_traversal(airports, "YVR")
    print("\nExpected order: YVR, YYZ, JFK or similar BFS order")
    
    print("\nTesting with European cities:")
    cities = Graph()
    cities.add_node("London")
    cities.add_node("Paris")
    cities.add_node("Berlin")
    cities.add_node("Rome")
    cities.add_node("Madrid")
    
    # Create connections (undirected graph)
    cities.put_edge_name("London", "Paris")
    cities.put_edge_name("Paris", "London")
    cities.put_edge_name("London", "Berlin")
    cities.put_edge_name("Berlin", "London")
    cities.put_edge_name("Paris", "Rome")
    cities.put_edge_name("Rome", "Paris")
    cities.put_edge_name("Berlin", "Rome")
    cities.put_edge_name("Rome", "Berlin")
    cities.put_edge_name("Rome", "Madrid")
    cities.put_edge_name("Madrid", "Rome")
    
    print("\nBFS from Paris:")
    breadth_first_traversal(cities, "Paris")
    print("\nExpected order: Paris, London, Rome, Berlin, Madrid or similar BFS order")
    
    print("\nBFS from Madrid:")
    breadth_first_traversal(cities, "Madrid")
    print("\nExpected order: Madrid, Rome, Paris, Berlin, London or similar BFS order")