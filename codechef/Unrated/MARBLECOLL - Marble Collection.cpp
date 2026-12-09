t = int(input())
for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))
    m = min(a)
    print(sum(min(x, 2 * m) for x in a))