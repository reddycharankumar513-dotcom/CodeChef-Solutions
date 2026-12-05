# cook your dish here
T = int(input())

for _ in range(T):
    N = int(input())
    difficulties = list(map(int, input().split()))

    print(sum(d >= 1000 for d in difficulties))