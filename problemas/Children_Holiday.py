import sys
from bisect import bisect_left , bisect_right , insort
from collections import defaultdict , Counter , deque
from heapq import heappush , heappop , heapify
from math import gcd , lcm , isqrt

input = sys.stdin.readline
def ok(mid, m, n, t, y, z):
    ans = 0
    for i in range(n):
        a = mid // ((t[i] * z[i]) + y[i])
        midd = mid - (a * ((t[i] * z[i]) + y[i]))
        ans += a * z[i]
        ans += min(z[i], midd // t[i])
    return ans >= m
m, n = map(int,input().split())
t = []
y = []
z = []
for i in range(n):
    ti, zi, yi = map(int, input().split())
    t.append(ti)
    z.append(zi)
    y.append(yi)
# print(t)
# print(z)
# print(y)
L = -1
R = 1e10
while(R - L > 1):
    mid = (R + L) // 2
    if(ok(mid, m, n, t, y, z)):
        R = mid
    else:
        L = mid
print(int(R))
res = []
total = 0
for i in range(n):
    ans = 0
    a = R // ((t[i] * z[i]) + y[i])
    RR = R - (a * ((t[i] * z[i]) + y[i]))
    ans += a * z[i]
    ans += min(z[i], RR // t[i])
    # print(int(ans), end = " ")
    res.append(int(ans))
    total += ans
if(total != m):
    uwu = abs(total - m)
    for i in range (n):
        if(uwu <= 0):
            break
        if(res[i] >= uwu):
            res[i] -= uwu
            res[i] = int(res[i])
            uwu = 0
        else:
            uwu -= res[i]
            res[i] = 0
for i in range(n):
    print(int(res[i]), end = " ")
print("")