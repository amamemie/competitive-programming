N = 100
fac = [0] * N

def make():
    fac[0] = 1
    fac[1] = 1
    for i in range(2,N):
        fac[i] = fac[i-1] * i
def nCr(n, c):  
    if(c > n or n < 0 or c < 0): return 0
    # print(fac[n], fac[c], fac[n-c])
    return fac[n] / (fac[c] * fac[n-c])

n = int(input())
uwu = input()
# print(n)
# print(uwu)
mp = {}
for x in uwu:
    mp[x] = mp.get(x,0) + 1
    # print(x)
if len(mp) == 1:
    print(f"{0:.10f}")

elif len(mp) == 2:
    maxi = -1
    for x in mp.values():
        maxi = max(maxi, x)
    print(f"{3*(n - maxi):.10f}")
else:
    make()
    v = []
    for x in mp.values():
        v.append(x)
    v.sort()
    # print(v)
    ans = v[0] * 1.5
    # print(ans)
    for i in range (0,v[0]+1):
        a = nCr(v[0], i)
        b = (1<<v[0])
        c = 3 * min(v[1] + i, v[2] + v[0] - i)
        # print(a,b,c)
        # print(a * c / b)
        ans += a * c / b
    print(f"{ans:.10f}")