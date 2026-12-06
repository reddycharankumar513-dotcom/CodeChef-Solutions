# cook your dish here
t=int(input())
for i in range(t):
    n,x=map(int,input().split())
    a=list(map(int,input().split()))
    counter=0
    for j in a:
        if j>=x:
            counter+=1
    print(counter)