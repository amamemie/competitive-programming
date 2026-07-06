import sys
from math import gcd
sys.stdin = open("china.in", "r")
sys.stdout = open("china.out", "w")

n = int(input())
mid = n // 2
while mid != 1 and gcd(n,mid) != 1:
    mid -= 1
print(mid)