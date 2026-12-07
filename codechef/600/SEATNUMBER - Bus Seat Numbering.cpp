# cook your dish here
# cook your dish here
n=int(input())
for i in range(n):
    x=int(input())
    match x:
        case x if x<=10:
            print("LOWER DOUBLE")
        case x if x>10 and x<=15:
            print("LOWER SINGLE")
        case x if x>15 and x<=25:
            print("UPPER DOUBLE")
        case x if x>25 and x<=30:
            print("UPPER SINGLE")