# Write your MySQL query statement below
Select class
FROM Courses
Group BY class
Having Count(student) >=5 ;
