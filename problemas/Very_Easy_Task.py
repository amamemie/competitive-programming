import sys
from bisect import bisect_left , bisect_right , insort
from collections import defaultdict , Counter , deque
from heapq import heappush , heappop , heapify
from math import gcd , lcm , isqrt

input = sys.stdin.buffer.readline
def ok(mid, n, x, y):
    uwu = mid / x
    owo = mid // y
    return uwu + owo >= n

def solve():
    n, x, y = map(int, input().split())
    # print(n,x,y)
    L = 0
    R = 1e12
    if(n == 1):
        print(min(x,y))
        return
    n-=1
    while(R - L > 1):
        mid = (R + L) // 2
        if(ok(mid, n, x, y)):
            R = mid
        else:
            L = mid
    print(int(R + min(x,y)))

tc = int(input())
for i in range(tc):
    solve()