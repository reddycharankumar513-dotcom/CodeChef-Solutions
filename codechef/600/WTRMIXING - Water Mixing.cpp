# cook your dish here
t = int(input())

for _ in range(t):
    A, B, X, Y = map(int, input().split())

    diff = B - A

    if (diff >= 0 and diff <= X) or (diff < 0 and -diff <= Y):
        print("YES")
    else:
        print("NO")