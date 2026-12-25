-- Write your PostgreSQL query statement below
Select P.project_id, ROUND(AVG(E.experience_years),2) as average_years
FROM Project as P
LEFT JOIN Employee as E
on P.employee_id = E.employee_id
GROUP BY P.project_id
ORDER BY P.project_id ;

