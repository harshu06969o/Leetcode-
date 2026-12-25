-- Write your PostgreSQL query statement 
Select teacher_id, Count(Distinct(subject_id)) as cnt
FROM Teacher
Group by teacher_id;
