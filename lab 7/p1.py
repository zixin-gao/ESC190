# a python Class is essentially like a struct in C
# there are fields
# (also methods and operators)

class student:
    def __init__(self, name, grade):
        self.name = name
        self.grade = grade
    
    def __lt__(self, other):
        return self.name < other.name

    def __str__(self):
        return self.name + " " + str(self.grade)
    
class Queue:
    def __init__(self):
        self.array = [None, None]
        
    def enqueue(self, item):
        self.array.append(item)
        
    def dequeue(self, item):
        ret = self.array[0]
        del self.array[0]
        return ret

if __name__ == '__main__':
    q = Queue()

    s = student("bob", 7)
    q.enqueue(s)

    s2 = student("richa", 7)
    q.enqueue(s2)

    s3 = student("me", 7)
    q.enqueue(s3)

    for i in range(len(q.array)):
        print(q.array[i])