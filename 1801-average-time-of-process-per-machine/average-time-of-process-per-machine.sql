-- Write your PostgreSQL query statement below
SELECT s.machine_id, ROUND(AVG( e.timestamp- s.timestamp)::numeric,3) as processing_time
FROM Activity s
Join Activity e
on s.machine_id =  e.machine_id
Where s.process_id = e.process_id
AND (s.activity_type ='start' and e.activity_type ='end')
GROUP BY s.machine_id;


