# cook your dish here
t = int(input())

for i in range(t):
    x = int(input())

    if x % 5 != 0:
        print(-1)
    else:
        coins = (x // 10) + (x % 10) // 5
        print(coins)