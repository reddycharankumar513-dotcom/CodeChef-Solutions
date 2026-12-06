# cook your dish here
T= int(input())
for i in range(T):
    rev=0
    n=int(input())
    while(n):
        remainder=n%10
        rev=rev*10+remainder
        n=int(n/10)
    print(rev)
