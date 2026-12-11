# Write your MySQL query statement below
#phle wo customers nikala jo order krte hai phir unke name nikal liye jo order nhi krte hai.
select name as Customers 
from customers 
where id not in

    (select customerid from orders)


