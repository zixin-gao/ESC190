def fib(n, mem={}):
    if n in mem:
        return mem[n]
    if n == 1:
        return 1
    if n == 0:
        return 1
    
    mem[n] = fib(n-1, mem) + fib(n-2, mem)
    return mem[n]

def fib(n):
    mem = [0] * (n+1)
    if n == 0 or n == 1:
        return 1

    mem[0] = 1
    mem[1] = 1

    for i in range(2, n+1):
        mem[i] = mem[i-2] + mem[i-1]
    
    return mem[n]
   

houses = [[7, 6, 7, 8, 9, 20],
          [3, 8, 9, 22, 12, 8],
          [16, 10, 4, 2, 5, 7]]

def paint_houses(houses):
    n_house = len(houses[0])
    n_col = len(houses)
    cost = [[0] * n_house for _ in range(n_col)]
    
    # initialize the first column
    for i in range(n_col):
        cost[i][0] = houses[i][0]

    # update the following columns
    for j in range(1, n_house):
        for i in range(n_col):
            cost[i][j] = houses[i][j] + min(blah blah)
    
    min_cost = min(cost[0][n_house-1], cost[1][n_house-1], cost[2][n_house-1])

    house_choice = [0] * n_house
    if cost[0][n_house-1] <= min(cost[1][n_house-1], cost[2][n_house-1]):
        house_choice[n_house-1] = 0
    elif cost[1][n_house-1] <= min(cost[0][n_house-1], cost[2][n_house-1]):
        house_choice[n_house-1] = 1
    else:
        house_choice[n_house-1] = 2
    
    for i in range(n_house-2, -1, -1):
        min_cost = float('inf')
        min_col = -1
        for col in [0, 1, 2]:
            if house_choice[i+1] == col:
                continue
            if houses[col][i] < min_cost:
                min_cost = houses[col][i]
                min_col = col
        col[i] = min_col
    
    return col, min_cost