# Write your MySQL query statement

select d.name as department ,e.name as employee, salary  from 
employee e join
 department d
 on e.departmentid = d.id
 join(
    select departmentid , max(salary) as max_salary
    from employee group by departmentid 
 ) as m

 on m.departmentid = e.departmentid
 and e.salary = m.max_salary


