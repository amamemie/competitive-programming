m,n=map(int,input().split())
mod=100003
tot=pow(m,n,mod)
xd=pow(m-1,n-1,mod)*m%mod
print((((tot-xd)%mod)+mod)%mod)