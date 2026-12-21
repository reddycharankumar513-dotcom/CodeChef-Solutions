# cook your dish here
t = int(input())

for i in range(t):
    x, n = map(int, input().split())

    planes = (n + 99) // 100

    if planes > x:
        print(planes - x)
    else:
        print(0)
