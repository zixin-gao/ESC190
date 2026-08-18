class student:
    def __init__(self, name, gpa):
        self.name = name
        self.gpa = gpa
    
    def __str__(self):
        return self.name + ': ' + self.gpa
    
    def __lt__(self, other):
        if (self.gpa == other.gpa):
            return self.name < other.name
        return self.gpa < other.gpa

class Node:
    def __init__(self, val):
        self.value = val
        self.next = None
    
    def __str__(self):
        return f"{self.value}"

class LinkedList:
    def __init__(self):
        self.head = None
    
    def get_i(self, i):
        cur = self.head
        for j in range(i):
            cur = cur.next
        return cur.value
    
    def append(self, val):
        new_node = Node(val)

        if self.head == None:
            self.head = new_node
        else:
            cur = self.head
            while cur.next != None:
                cur = cur.next
            cur.next = new_node
    
    def insert(self, val, i):
        new_node = Node(val)

        if i == 0:
            new_node.next = self.head
            self.head = new_node
        else:
            cur = self.head
            for j in range(i-1):
                cur = cur.next
            new_node.next = cur.next
            cur.next = new_node

    def __str__(self):
        s = ''
        cur = self.head
        while cur.next != None:
            s += str(cur.value) + ' -> '
            cur = cur.next
        s += str(cur.value)
        return s[:-4]

