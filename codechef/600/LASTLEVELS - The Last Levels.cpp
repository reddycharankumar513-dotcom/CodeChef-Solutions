# cook your dish here
T = int(input())

for _ in range(T):
    X, Y, Z = map(int, input().split())

    breaks = (X - 1) // 3
    total_time = X * Y + breaks * Z

    print(total_time)