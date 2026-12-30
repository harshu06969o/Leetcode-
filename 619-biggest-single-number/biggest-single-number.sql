SELECT MAX(num) AS num
FROM (
    SELECT m.num
    FROM MyNumbers m
    GROUP BY m.num
    HAVING COUNT(*) = 1
) AS unique_numbers;