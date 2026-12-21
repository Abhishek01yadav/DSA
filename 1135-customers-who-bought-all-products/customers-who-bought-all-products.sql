# Write your MySQL query statement below
select t.customer_id from
(select distinct * from customer) t join product p
on t.product_key =p.product_key
group by customer_id  having count(t.customer_id ) = (select count(*) from product)
