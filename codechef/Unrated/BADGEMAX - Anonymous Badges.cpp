from collections import Counter

t = int(input())

for _ in range(t):
    n = int(input())
    a = list(map(int, input().split()))

    freq = Counter(a)

    anon = sum(f for f in freq.values() if f >= 2)
    singles = sum(1 for f in freq.values() if f == 1)

    print(min(n, anon + min(2, singles)))