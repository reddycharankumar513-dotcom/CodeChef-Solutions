# cook your dish here
t = int(input())

for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))
    
    min_price = float('inf')
    total_cost = 0
    
    for price in a:
        min_price = min(min_price, price)
        total_cost += min_price
    
    print(total_cost)
    