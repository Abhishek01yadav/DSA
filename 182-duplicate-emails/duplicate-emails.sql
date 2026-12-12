# Write your MySQL query statement below
#self join 
select distinct  p1.email as Email
from person p1 
 join person p2
 on p1.email = p2.email
and p1.id <> p2.id