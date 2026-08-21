import sys
from bisect import bisect_left , bisect_right , insort
from collections import defaultdict , Counter , deque
from heapq import heappush , heappop , heapify
from math import gcd , lcm , isqrt

input = sys.stdin.readline
def ok(mid, n, k, a, b):
    kk = k
    for i in range (n):
        need = a[i] * mid
        need -= b[i]
        if(need > kk):
            return False
        kk -= max(0,need)
    return kk >= 0

n, k = map(int, input().split())
a = list(map(int, input().split()))
b = list(map(int, input().split()))

L = 0
R = 1<<60
while(R - L > 1):
    mid = (R + L) // 2
    if(ok(mid, n, k, a, b)):
        L = mid
    else:
        R = mid
print(int(L))