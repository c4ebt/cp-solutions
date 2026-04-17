max_n = 420
# mod = 2147483647
mod = 1000000007

def nCr(n, r):
    if n < r or r < 0:
        return 0
    return (((factorial[n] * inverse_factorial[r]) % mod) * inverse_factorial[n - r]) % mod

def power(a, b): # fuente https://www.geeksforgeeks.org/binary-exponentiation-for-competitive-programming/
    result = 1
    while b:
        if b & 1:
            result = (result * a) % mod
        a = (a * a) % mod
        b >>= 1
    return result

# podemos hacerla más rápida ya que para la parte con fórmula de Cayley siempre se usa base n
# precomputamos potencias, similar a una optimización hecha en la tarea 1
# el máximo valor de b es n - 2. Como en cada iteración del while este se divide en 2,
# el while se ejecuta log_2 b veces, por lo que tomando n^10 estamos de sobra
max_npow = 10
npows = []
def powern(b):
    result = 1
    c = 0
    while b:
        if b & 1:
            result = (result * npows[c]) % mod
        b >>= 1
        c += 1
    return result

# necesitamos calcular coeficientes binomiales rápido. Podemos hacerlo en O(1)
# si precomputamos factoriales.
# Podemos precomputar factoriales para el denominador gracias a que necesitamos
# todo módulo mod, lo que nos permite usar inversos modulares en vez de dividir.

# factoriales
factorial = [1]*max_n
for i in range(2, max_n):
    factorial[i] = (factorial[i - 1]*i) % mod

# inversos
# calculamos el primero manualmente con pequeño teorema de fermat
# ya que mod es primo (fuente: http://factordb.com/index.php?query=2147483647)
inverse_factorial = [1]*max_n
inverse_factorial[max_n - 1] = power(factorial[max_n - 1], mod - 2)
for i in range(max_n - 2, 1, -1):
    inverse_factorial[i] = (inverse_factorial[i + 1]*(i + 1)) % mod


n = 0
adj = None
subtree_size = [1]*max_n
res = [0]*max_n
# tmp = [[0, 0]]*max_n
dp = [[[0, 0] for _ in range(max_n)] for _ in range(max_n)]
def dfs(cur_node, parent):
    subtree_size[cur_node] = 1
    dp[cur_node][0][0] = 1
    dp[cur_node][0][1] = 1
    for i in range(len(adj[cur_node])):
        child = adj[cur_node][i]
        # print(f"dp state when calling {cur_node}, {parent} right at start of childloop {child}: {dp[cur_node]}")
        if child == parent:
            continue

        dfs(child, cur_node)

        tmp = [[0, 0] for _ in range(max_n)]
        for j in range(subtree_size[cur_node] + 1):
            for k in range(subtree_size[child] + 1):
                tmp[j + k][1] = (tmp[j + k][1] + (dp[cur_node][j][1]*dp[child][k][1]) % mod) % mod
                tmp[j + k][0] = (tmp[j + k][0] + (dp[cur_node][j][1]*dp[child][k][0]) % mod + (dp[cur_node][j][0]*dp[child][k][1]) % mod) % mod
                tmp[j + k + 1][1] = (tmp[j + k + 1][1] + (dp[cur_node][j][1]*dp[child][k][0]) % mod)
                tmp[j + k + 1][0] = (tmp[j + k + 1][0] + (dp[cur_node][j][0]*dp[child][k][0]) % mod)

        dp[cur_node] = [x[:] for x in tmp]
        # print(f"dp state when calling {cur_node}, {parent} right after childloop {child}: {dp[cur_node]}")
        subtree_size[cur_node] += subtree_size[child]


def main():
    global n, adj, npows
    # leer input y construir lista de adyacencia
    n = int(input())
    npows.append(n)
    for _ in range(1, max_npow + 1):
        npows.append((npows[-1]*npows[-1]) % mod)

    adj = [[] for _ in range(n + 1)]

    for _ in range(n - 1):
        a, b = [int(x) for x in input().split(" ")]
        adj[a].append(b)
        adj[b].append(a)

    dfs(1, 0)
    res[0] = 1
    for i in range(1, n):
        res[i] = (dp[1][i][0]*powern(i - 1)) % mod

    for i in range(1, n):
        for j in range(i):
            res[i] = (res[i] - (res[j]*nCr(n - j - 1, i - j) % mod) + mod) % mod

    for i in range(n - 1, 0, -1):
        print(res[i], end=" ")
        # print(res[i])
    print(res[0])
    

main()

# leemos tests
# tests_n = int(input())
# for test in range(tests_n):
#     main()