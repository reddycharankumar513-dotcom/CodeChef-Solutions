# cook your dish here
n = int(input())
weapons = list(map(int, input().split()))

even_count = 0

for w in weapons:
    if w % 2 == 0:
        even_count += 1

odd_count = n - even_count

if even_count > odd_count:
    print("READY FOR BATTLE")
else:
    print("NOT READY")