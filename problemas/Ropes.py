import sys
from bisect import bisect_left , bisect_right , insort
from collections import defaultdict , Counter , deque
from heapq import heappush , heappop , heapify
from math import gcd , lcm , isqrt

input = sys.stdin.buffer.readline

def ok(mid, v, k):
    can = 0
    for x in v:
        # print(x, mid)
        # print(x // mid)
        can += x // mid
    # print(can, "!")
    return can >= k

n, k = map(int, input().split())
v = []
for i in range(n):
    x = int(input())
    v.append(x)
v.sort()

L = 0
R = 1e7

for i in range(40):
    mid = (R + L) / 2
    if(ok(mid, v, k)):
        L = mid
    else:
        R = mid
print(R)