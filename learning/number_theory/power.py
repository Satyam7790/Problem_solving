# n = int(input())
# flag = False

# for i in range(1,n+1):
#     ans = 2**i
#     if ans == n :
#         flag = True 
#         break 
# print(flag)

# string1 = '5'
# string2 = '3'
# num = string1 - "0"
# print(num)
# print(int(string1)+int(string2))

a , b , c = map(int,input().split())

if a > b and a > c:
    print(a)
elif b > c :
    print(b)
else :
    print(c)

    
    