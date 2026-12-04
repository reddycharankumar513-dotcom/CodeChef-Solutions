# cook your dish here
t = int(input())

for _ in range(t):
    refs = list(map(int, input().split()))

    if sum(refs) == 0:
        print("IN")
    else:
        print("OUT")