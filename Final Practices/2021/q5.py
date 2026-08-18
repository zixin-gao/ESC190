def construct_D_arr(L1, L2):
    m = len(L1)
    n = len(L2)
    D = [[0] * (n+1) for _ in range(m+1)]

    for i in range(m+1):
        D[i][0] = i
    for j in range(n+1):
        D[0][j] = j

    for i in range(1, m + 1):
        for j in range(1, n+1):
            if L1[i-1] == L2[j-1]:
                D[i][j] = D[i-1][j-1]
            
            else:
                D[j][j] = min(D[i-1][j] + 1,
                              D[i][j-1] + 1,
                              D[i-1][j-1] + 1)
    
    return D

def min_dist(L1, L2):
    m = len(L1)
    n = len(L2)
    D = construct_D_arr(L1, L2)
    return D[m][n]