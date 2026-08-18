
class CircularQueue:
    def __init__(self, capacity):
        self.capacity = capacity
        self.queue = [None] * capacity
        self.start = 0
        self.end = -1
        self.size = 0
    
    def enqueue(self, item):
        if self.size < self.capacity:
            self.size += 1
            self.end = (self.end + 1) % self.capacity
            self.queue[self.end] = item
        else:
            print("Unable to enqueue.")
    
    def dequeue(self):
        if self.size > 0:
            item = self.queue[self.start]
            self.queue[self.start] = None
            self.start = (self.start + 1) % self.capacity
            self.size -= 1
            return item
    
    def __str__(self):
        if self.size == 0:
            return '[]'
        
        elements = []
        current = self.start
        for _ in range(self.size):
            elements.append(str(self.queue[current]))
            current = (current + 1) % self.capacity
        return '[' + ', '.join(elements) + ']'
    
    def __lt__(self, other):
        current_self = self.start
        current_other = other.start
        remaining = min(self.size, other.size)

        for _ in range(remaining):
            elem_self = self.queue[current_self]
            elem_other = other.queue[current_other]

            if elem_self < elem_other:
                return True
            elif elem_self > elem_other:
                return False
        
            current_other = (current_other + 1) % other.capacity
            current_self = (current_self + 1) % self.capacity
        
        return self.size < other.size


# Test the CircularQueue
if __name__ == "__main__":
    q = CircularQueue(5)  # Queue with capacity 5

    # Test enqueue
    q.enqueue(10)
    q.enqueue(20)
    q.enqueue(30)
    print("Queue after enqueues:", q)  # [10, 20, 30]

    # Test dequeue
    print("Dequeued:", q.dequeue())   # 10
    print("Queue after dequeue:", q)   # [20, 30]

    # Test wrap-around
    q.enqueue(40)
    q.enqueue(50)
    q.enqueue(60)  # Now the queue is full: [20, 30, 40, 50, 60]
    print("Queue full:", q)

    # Test dequeue with wrap-around
    print("Dequeued:", q.dequeue())   # 20
    q.enqueue(70)  # Wraps around to the start
    print("Queue after wrap-around enqueue:", q)  # [30, 40, 50, 60, 70]
