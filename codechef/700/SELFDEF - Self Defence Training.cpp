# cook your dish here
t = int(input())

for i in range(t):
    n = int(input())
    ages = list(map(int, input().split()))

    count = 0

    for age in ages:
        if 10 <= age <= 60:
            count += 1

    print(count)
