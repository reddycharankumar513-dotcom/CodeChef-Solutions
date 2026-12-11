# cook your dish here
T = int(input())

for _ in range(T):
    N = int(input())
    S = input().strip()

    complement = {
        'A': 'T',
        'T': 'A',
        'C': 'G',
        'G': 'C'
    }

    ans = ''.join(complement[ch] for ch in S)
    print(ans)