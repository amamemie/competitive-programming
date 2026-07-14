for i in range(int(input())):
    n=int(input())
    ans=n//2
    if(n&1):
        print(ans+1,ans)
    else:
        print(ans,ans)