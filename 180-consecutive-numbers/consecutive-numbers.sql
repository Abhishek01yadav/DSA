# Write your MySQL query statement below
select distinct num  as consecutivenums
from (
    select num,
    LAG(num) over (order by id ) as prev_num,
    LEAD(num) over (order by id ) as next_num
    from Logs
)  as t
where num=prev_num and num=next_num;
