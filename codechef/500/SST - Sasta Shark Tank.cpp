# cook your dish here
for _ in range(int(input())):
    a,b = map(int,input().split())
    print("First") if (2*a)>b else print("second") if (2*a)<b else print("Any")