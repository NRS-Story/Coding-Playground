from math import gcd

t = int(input())
for _ in range(t):
    a, b, k = map(int, input().split())
    
    ax = a // gcd(a, b)
    bx = b // gcd(a, b)
    
    if ax <= k and bx <= k:
        print(1)
    else:
        print(2)
