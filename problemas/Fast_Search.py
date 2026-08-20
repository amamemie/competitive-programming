import sys
from bisect import bisect_left , bisect_right , insort
from collections import defaultdict , Counter , deque
from heapq import heappush , heappop , heapify
from math import gcd , lcm , isqrt
input = sys.stdin.buffer.readline

n = int(input())
v = list(map(int, input().split()))
v.sort();
q = int(input())
# print(v)
for i in range (q):
    L, R = map(int, input().split())
    uwu = bisect_left(v,L)
    owo = bisect_right(v,R)
    print(owo - uwu, end = " ")