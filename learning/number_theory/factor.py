num = int(input())

# for i in range(1,num+1):
#     if num%i ==0 :
#         print(i)

# for i in range(1,int(num**0.5)+1):
#     if num%i == 0 :
#         if i == num//i :
#             print(i)
#             continue
#         print(i)
#         print(num//i)

# factors of every number upto n 

# for i in range(1,num+1):
#     for j in range(1,int(i**0.5)+1):
#         if i%j == 0 :
#             if j == i//j :
#                 print(j)
#                 continue 
#             print(j)
#             print(i//j)
# complexity : o(n*squareroot(n))

# iterating over multiples / sieve of divisors (to find count of divisors from 1 to n )

cnt =  [0]*(num+1)

for i in range(1,num+1):
    for j in range(i,num+1,i):
        cnt[j] += 1
print(cnt)

# complexity : o(nlogn)





