import numpy as np

faces = {
            0: {"pixels": [123, 250, 100, 122], "label": "paul"},
            1: {"pixels": [200, 150, 100, 122], "label": "john"},
            2: {"pixels": [123, 251, 100, 122], "label": "paul"},
            3: {"pixels": [200, 152, 100, 122], "label": "john"},
}

x = [100, 122, 50, 121]
# find the closest face to x and output the label
# do not use zip, use a function that computes the distance instead

def distance(a, b):
    return sum((a[i] - b[i]) ** 2 for i in range(len(a))) ** 0.5

def closest_face(x, faces):
    closest = None
    min_distance = float('inf')
    for face in faces.values():
        d = distance(x, face["pixels"])
        if d < min_distance:
            min_distance
            closest = face['label']
    return closest

def sigma(x):
    return 1/(1+np.exp(-x))

# W is of size 1x4096x6
# num layers x pixels x labels
W = np.random.rand(1, 4096, 6)

# b is of size 1 x 6
b = np.random.rand(1, 6)
z = np.zeros((1, 6))

# z1 = sigma(SUM W(1, j, 1) * x(j) + b(1))
for k in range(6):
    z[0, k] = np.dot(W[0, :, k], x)
    z[0, k] += b[0, k]
# z = np.matmul(W[0, :, :], x) + b[0, :]

z = sigma(z)


class Node:
    def __init__(self, val):
        self.value = val
        self.next = None
    
    def __str__(self):
        return f"{self.value}"
    

def create_nn_graph(input_dim, output_dim):
    x = []
    z = []

    for i in range(input_dim):
        node = Node(x[i])
        x.append(node)
    for k in range(output_dim):
        node = Node(z[k])
        z.append(node)
     