-- Write your PostgreSQL query statement below
Select name 
FROM Customer
Where referee_id !=2 OR referee_id IS NULL;
