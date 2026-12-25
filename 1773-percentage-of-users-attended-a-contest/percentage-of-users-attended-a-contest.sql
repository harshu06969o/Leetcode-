-- Write your PostgreSQL query statement below
Select R.contest_id, Round((Count(R.user_id)::Numeric/NULLIF((SELECT COUNT(*) FROM Users), 0))*100 ,2) AS percentage
FROM Register  R
Group by R.contest_id
ORDER BY percentage DESC, contest_id ASC;
