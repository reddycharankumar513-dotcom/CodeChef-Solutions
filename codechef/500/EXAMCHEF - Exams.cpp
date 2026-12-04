# cook your dish here
t = int(input())

for _ in range(t):
    x, y, z = map(int, input().split())

    if 2 * z > x * y:
        print("YES")
    else:
        print("NO")