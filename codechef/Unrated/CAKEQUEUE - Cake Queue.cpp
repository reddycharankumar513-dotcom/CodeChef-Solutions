# cook your dish here
t = int(input())

for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))
    
    customers = []
    
    for i in range(n):
        customers.append((a[i], i + 1))
    
    customers.sort()
    
    print(*[idx for _, idx in customers])