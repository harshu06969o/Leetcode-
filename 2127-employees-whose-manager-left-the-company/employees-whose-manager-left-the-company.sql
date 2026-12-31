-- Write your PostgreSQL query statement below

Select employee_id
FROM Employees 
WHERE salary < 30000 AND manager_id NOT IN (
    SELECT DISTINCT employee_id FROM Employees
)
Order by employee_id;