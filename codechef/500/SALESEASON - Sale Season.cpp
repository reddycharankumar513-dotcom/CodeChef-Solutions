# cook your dish here
t = int(input())

for _ in range(t):
    x = int(input())

    if x <= 100:
        discount = 0
    elif x <= 1000:
        discount = 25
    elif x <= 5000:
        discount = 100
    else:
        discount = 500

    print(x - discount)