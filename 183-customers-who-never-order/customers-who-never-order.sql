# Write your MySQL query statement below
#phle wo customers nikala jo order krte hai phir unke name nikal liye jo order nhi krte hai.
select name as Customers
from Customers 
where id not in(
select c.id
from customers c 
inner join orders o
on c.id = o.customerid
)
