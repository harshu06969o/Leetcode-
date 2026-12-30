-- Write your PostgreSQL query statement below
select customer_id 
FROM Customer 
Group by customer_id
HAVING COUNT(DISTINCT(product_key)) = (  SELECT COUNT (*) FROM Product);




