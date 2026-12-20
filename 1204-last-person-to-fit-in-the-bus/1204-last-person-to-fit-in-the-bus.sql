# Write your MySQL query statement below
select q1.person_name
from Queue q1
join Queue q2
on q2.turn<=q1.turn
group by q1.person_id,q1.person_name,q1.turn
having sum(q2.weight)<=1000
limit 1