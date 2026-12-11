# cook your dish here
T = int(input())

for _ in range(T):
    N, X, K = map(int, input().split())
    print(min(N, K // X))