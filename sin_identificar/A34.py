a,b,k,n,m=map(int,input().split())
mod=10007
nmax=10000
fact=[1]*(nmax)
invfact=[1]*(nmax)
for i in range(1,nmax):
    fact[i]=fact[i-1]*i%mod
invfact[nmax-1]=pow(fact[nmax-1],mod-2,mod)
for i in range(nmax-2,-1,-1):
    invfact[i]=(invfact[i+1]*(i+1))%mod
aa=fact[k]*invfact[n]*invfact[k-n]%mod
bb=pow(b,m,mod)
cc=pow(a,n,mod)
print((aa*bb*cc)%mod)