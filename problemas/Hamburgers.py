import sys
from bisect import bisect_left , bisect_right , insort
from collections import defaultdict , Counter , deque
from heapq import heappush , heappop , heapify
from math import gcd , lcm , isqrt

input = sys.stdin.readline
def ok(mid, own, price, r):
    # print(s)
    B = s.count('B')
    S = s.count('S')
    C = s.count('C')

    needB = mid * B
    needS = mid * S
    needC = mid * C

    needB -= own[0]
    needS -= own[1]
    needC -= own[2]

    needB = max(0,needB)
    needS = max(0,needS)
    needC = max(0,needC)

    total = (price[0] *needB)+(price[1]*needS)+(price[2]*needC)
    return total <= r

s = input().strip()
own = list(map(int, input().split()))
price = list(map(int, input().split()))
# print(own)
# print(price)
r = int(input())
# print(r)
L = 0
R = (1<<60)
while(R - L > 1):
    mid = (R + L) // 2
    if(ok(mid, own, price, r)):
        L = mid
    else:
        R = mid
print(L)