-- Write your PostgreSQL query statement below
SELECT t.id 
 from Weather t
 join Weather y
 ON t.recordDate = y.recordDate+1
 WHERE t.temperature > y.temperature;
