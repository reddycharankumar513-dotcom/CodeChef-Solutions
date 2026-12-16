# cook your dish here
import sys

input = sys.stdin.readline

t = int(input())

for _ in range(t):
    n, s = map(int, input().split())
    d = list(map(int, input().split()))
    a = list(map(int, input().split()))

    F = 0
    ok = True

    for di, ai in zip(d, a):
        if ai > 3 * di:
            ok = False
            break

        need = max(0, (ai - di + 1) // 2)
        F = max(F, need)

    if not ok:
        print(-1)
    else:
        print(s + 4 * F)