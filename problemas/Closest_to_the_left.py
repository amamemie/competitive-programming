import sys
from bisect import bisect_left , bisect_right , insort
from collections import defaultdict , Counter , deque
from heapq import heappush , heappop , heapify
from math import gcd , lcm , isqrt

n, k = map(int, input().split())
v = list(map(int, input().split()))
v.append((1<<60))
v.sort()
# print(v)
for i in range(k):
    x = int(input())
    print(bisect_left(v,x) + 1)