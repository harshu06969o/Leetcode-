-- Write your PostgreSQL query statement below
WITH temp AS (
    SELECT person_name,
           turn,
           SUM(weight) OVER (ORDER BY turn) AS total_weight
    FROM Queue
)

SELECT person_name
FROM temp
WHERE total_weight <= 1000
ORDER BY turn DESC
LIMIT 1;