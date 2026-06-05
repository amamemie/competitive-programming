for _ in range(int(input())):
    n=int(input())
    fact=[0]*(n+1)
    fact[0]=1
    for i in range(1,n+1):
        fact[i]=fact[i-1]*i
    necesito=fact[n]//2
    # print(necesito)
    ind=0
    ban=[0]*(n+1)
    ans=""
    for i in range(n):
        for j in range(n):
            if((j+1)*fact[n-i-1]>=necesito):
                necesito-=(j*fact[n-i-1])
                c=0
                for k in range(n):
                    if(ban[k]):
                        continue
                    c+=1
                    if(c==(j+1)):
                        ban[k]=1
                        ans+=chr(ord('A')+k)
                        break
                break
    print(ans)