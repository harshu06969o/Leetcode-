-- Write your PostgreSQL query statement below
Select id, movie, description, rating 
FROM Cinema
Where id%2 !=0 AND description != 'boring'
ORDER BY rating DESC
;
