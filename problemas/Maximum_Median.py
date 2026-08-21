import sys
from bisect import bisect_left , bisect_right , insort
from collections import defaultdict , Counter , deque
from heapq import heappush , heappop , heapify
from math import gcd , lcm , isqrt

input = sys.stdin.readline
def ok(mid, n, k, v):
    ini = n // 2
    ans = 0
    for i in range (ini, n):
        ans += max(0,mid - v[i])
    # print(ans)
    return ans <= k

n, k = map(int, input().split())
v = list(map(int, input().split()))
v.sort()

# print(v)

L = v[n // 2]
R = 1e10
while(R - L > 1):
    mid = (R + L) // 2
    if(ok(mid, n, k, v)):
        L = mid
    else:
        R = mid

print(int(L))