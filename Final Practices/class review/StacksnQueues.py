import pythonClasses
class Node:
    def __init__(self, val):
        self.value = val
        self.next = None
    
    def __str__(self):
        return f"{self.value}"
    
class Stack:
    def __init__(self):
        self.stack = []
    
    def push(self, elem):
        self.stack.append(elem)
    
    def pop(self):
        return self.stack.pop()
    
class Queue:
    def __init__(self):
        self.queue = []
    
    def enqueue(self, item):
        self.queue.append(item)
    
    def dequeue(self, item):
        if len(self.queue) == 0:
            return -1
        res = self.queue[0]
        del self.queue[0]
        return res

class LLQueue:
    def __init__(self):
        self.head = None
        self.tail = None
    
    def get_i(self, i):
        cur = self.head
        for _ in range(i):
            cur = cur.next
        return cur.value
    
    def append(self, value):
        new_node = Node(value)
        if self.tail == None:
            self.head = new_node
            self.tail = new_node
        else:
            self.tail.next = new_node
            self.tail = new_node
    
    def insert(self, value, i):
        new_node = Node(value)
        if i == 0:
            new_node.next = self.head
            self.head = new_node
        else:
            cur = self.head
            for _ in range(i-1):
                cur = cur.next
            new_node.next = cur.next
            cur.next = new_node

            if new_node.next == None:
                self.tail = new_node
    
    def __str__(self):
        cur = self.head
        s = ''
        if cur == None:
            return s
        while cur != None:
            print(cur)
            s += str(cur.value)
            cur = cur.next
        return s[:-4]
    
    