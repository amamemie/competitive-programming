import sys
from bisect import bisect_left , bisect_right , insort
from collections import defaultdict , Counter , deque
from heapq import heappush , heappop , heapify
from math import gcd , lcm , isqrt

input = sys.stdin.readline
def ok(mid, t, p, v):
    cur = list(t)
    for i in range (mid):
        cur[v[i] - 1] = '@'
    # print(cur)
    # return True
    pi = 0
    for i in range(len(cur)):
        if(pi >= len(p)):
            break
        if(cur[i] == p[pi]):
            pi+=1
    return pi >= len(p)

t = input().strip()
p = input().strip()
v = []
v = list(map(int, input().split()))
L = 0
R = len(t) + 1
# print(L,R)    
while(R - L > 1):
    mid = (R + L) // 2
    # print(mid)
    if(ok(mid,t,p,v)):
        L = mid
    else:
        R = mid
    # print(L, R,"?")
print(L)