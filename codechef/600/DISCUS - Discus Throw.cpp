# cook your dish here
# cook your dish here
def test_cases():
    
    T = int(input())
    
    if (1<=T<=100):
        discusThrow(T)
###
def discusThrow(T):
    
    for i in range(T):
        A,B,C = [int(x) for x in input().split(" ")]
        
        if (1<= A, B, C <=100):
            final = 0
            for j in [A,B,C]:
                
                if (j>final):
                    final = j
            
            print(final)

test_cases()