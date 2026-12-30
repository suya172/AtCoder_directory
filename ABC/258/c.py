N,Q=map(int,input().split())
S=input()
cnt=0
for i in range(Q):
    t,x=map(int,input().split())
    if t == 1:
        cnt=cnt+x
    else:
        print(S[x - 1 - cnt % N])