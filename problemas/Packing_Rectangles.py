import sys
from bisect import bisect_left , bisect_right , insort
from collections import defaultdict , Counter , deque
from heapq import heappush , heappop , heapify
from math import gcd , lcm , isqrt
input = sys.stdin.buffer.readline
def ok(mid, w, h, n):
    uwu = mid // w
    owo = mid // h
    return (uwu*owo >= n)
def solve():
    w, h, n = map(int, input().split())
    L = 0
    R = (1<<60)
    while(R - L > 1):
        mid = (R + L) // 2
        if(ok(mid, w, h, n)):
            R = mid
        else:
            L = mid
    print(R)
    # print(w,h,n)

tc = int(input())
for _ in range(tc):
    solve()