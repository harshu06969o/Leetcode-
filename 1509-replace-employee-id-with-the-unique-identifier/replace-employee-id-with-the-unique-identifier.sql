-- Write your PostgreSQL query statement below
SELECT etable.unique_id, em.name
FROM Employees as em
LEFT JOIN EmployeeUNI as etable
on em.id = etable.id;
