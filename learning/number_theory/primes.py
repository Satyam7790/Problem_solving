n = int(input())
# ans = True 

# tell if prime or not 

# for i in range(2,n):
#     if n%i == 0 :
#         ans = False 

# print(ans)

cnt = 0 
arr = []
for i in range(1,n+1):
    cnt = 0 
    for j in range(1,i+1):
        if i%j ==0 :
            cnt +=1 
    if cnt == 2:
        arr.append(i)
print(arr)


