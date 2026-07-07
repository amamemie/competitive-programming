N = 200000 + 10
fac = [0]*N
def init():
    fac[0] = 1
    for i in range (1,N):
        fac[i] = fac[i-1] * i

def solve():
    n,m,mod = map(int,input().split())
    print(n,m,mod)
    a = fac[n+m]
    b = fac[n]
    c = fac[m]
    print(a,b,c)
    # print((a // (b*c))%mod)

init()
t = int(input())
for i in range (t):
    solve()
