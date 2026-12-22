ceil of a/b can aslo be written as (a+b-1)/b 
thsis better than taking ceil as this is more precise and doesnt cause floating point err 


in tim ecomplexitya s we knwo in one secodn comp can do 10power8 operations(example:arithmatic) , though in that all kinds of arithematic opeartions takes constant time , like adding 12334445+4567888 and 1+2 will takre same or constant time 
input(of primitive datatype) is also an elementary operation 
all these operation which takes consyant time atre called elementary operation ;
we can perform 10power 8 elementary operation in one second(thsi applies to only primtive datatypes)

through time complexity we cab get an idea of how much time our code will take to execute and alos how many opeartions are being performed in our code .
ex : in a cf ques teh constraints are given x <= 10power8 , so if suppose our code's time complexity comes out to be 10x + 5 , we can put max value of constraint which is 10power8 in it which will be 10power9 plus 5
and we knwo it wil take 10 seconds as comp can do 10power8 opeartions in one second . 
so if in ques time limit is given as 1 sec , we will have tle . 

diff notataions for time complexity :
O(big o) , (calaculates worst case time complexity)
theta , (calculates average case )
omega (calculates best case)

O(n2 + m3) will remaain same , it wont be O(m3) as both variables are diff , there constraints could differ aswell .