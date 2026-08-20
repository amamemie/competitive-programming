import sys
from bisect import bisect_left , bisect_right , insort
from collections import defaultdict , Counter , deque
from heapq import heappush , heappop , heapify
from math import gcd , lcm , isqrt

n, q = map(int, input().split())
v = list(map(int, input().split()))
v.sort()
for i in range(q):
    x = int(input())
    # print(bisect_left(v, x))
    if(bisect_left(v, x) >= n):
        print("NO")
    elif(v[bisect_left(v, x)] == x):
        print("YES")
    else:
        print("NO")
