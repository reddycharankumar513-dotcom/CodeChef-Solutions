# cook your dish here
t = int(input())

for _ in range(t):
    a,b,d = map(int, input().split())
    diff = abs(a - b)
    
    if d < diff:
        print(0)
    elif d == diff:
        print(diff + 1)
    elif(d - diff) % 2 == 0:
        print(2)
    else:
        print(0)