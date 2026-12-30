-- Write your PostgreSQL query statement below
SELECT e1.employee_id, e1.name,  count( e2.employee_id) as reports_count
, ROUND(AVG(e2.age)) as average_age
FROM Employees e1
JOIN Employees e2
On e1.employee_id = e2.reports_to
GROUP BY e1.employee_id,e1.name
ORDER By e1.employee_id;


