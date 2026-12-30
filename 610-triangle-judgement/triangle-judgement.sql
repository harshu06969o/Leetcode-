-- Write your PostgreSQL query statement below
Select x, y , z, CASE
                     WHEN (x+y) > z AND (x+z) > y AND (y+z) > x THEN 'Yes'
                     else 'No'
                     END as triangle
FROM Triangle;
