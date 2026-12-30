-- Write your PostgreSQL query statement below
WITH temp AS (
    SELECT num,
           LAG(num) OVER (ORDER BY id) AS prev_num,
           LEAD(num) OVER (ORDER BY id) AS next_num
    FROM Logs
)

SELECT DISTINCT num AS "ConsecutiveNums"
FROM temp
WHERE num = prev_num
AND num = next_num;