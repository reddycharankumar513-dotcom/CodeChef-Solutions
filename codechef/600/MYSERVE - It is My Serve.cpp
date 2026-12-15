# cook your dish here
t = int(input())

for _ in range(t):
    p, q = map(int, input().split())

    block = (p + q) // 2

    if block % 2 == 0:
        print("Alice")
    else:
        print("Bob")