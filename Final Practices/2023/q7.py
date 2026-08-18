
class MyList:
    def __init__(self, lst):
        self.lst = lst
    
    def __lt__(self, other):
        return sum(self.lst) / len(self.lst) < sum(other.lst) / len(other.lst) 
    
    def __repr__(self):
        return str(self.lst)

my_lists = [MyList([1, 3]), MyList([5, 4, 6]), MyList([20, -20])]
print(sorted(my_lists))  # Output: [[-20, 20], [1, 3], [6, 4, 5]]

