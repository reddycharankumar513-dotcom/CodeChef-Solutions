# cook your dish here
t = int(input())

for _ in range(t):
    bottles = list(map(int, input().split()))
    
    if bottles.count(0) >= 2:
        print("Water filling time")
    else:
        print("Not now")