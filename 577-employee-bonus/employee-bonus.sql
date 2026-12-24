-- Write your PostgreSQL query statement below
SELECT em.name, bo.bonus
FROM Employee em
LEFT JOIN Bonus bo
on em.empId= bo.empId
Where bo.bonus <1000
OR em.empId NOT IN (
    SELECT empId
    from Bonus
);