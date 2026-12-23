# cook your dish here
t = int(input())

for _ in range(t):
    n = int(input())
    s = input()

    possible = set("abcdefghijklmnopqrstuvwxyz")

    i = 0
    while i < n:
        j = i

        while j < n and s[j] == s[i]:
            j += 1

        count = j - i

        if count % 2 != 0:
            possible.discard(s[i])

        i = j

    print("".join(sorted(possible)))
