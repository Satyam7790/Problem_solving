a = int(input())
# b = int(input())

# for i in range(max(a,b),(a*b)+1):
#     if i%a == 0 and i%b == 0 :
#         print(i)
#         break
# for i in range(1,min(a,b)+1):
#     gcd = 1
#     if a%i ==0 and b%i ==0 :
#         gcd = i
# print(gcd)
# if a == 0 :
#     print(1)
# else:
#     ans = 0
#     while a > 0 :
#         a//= 10
#         ans += 1
#     print(ans)

# ans = 0 
# while a > 0 :
#     ans = a%10 
#     a//= 10
# print(ans)
        
for i in range(1,int(a**0.5)+1):
    if a%i ==0 :
        print(i)
        print(a//i)

    

        
