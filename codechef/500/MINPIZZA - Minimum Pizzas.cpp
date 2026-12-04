# cook your dish here
t = int(input())

for _ in range(t):
    n, x = map(int, input().split())

    total_slices = n * x
    pizzas = (total_slices + 3) // 4

    print(pizzas)