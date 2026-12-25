-- Write your PostgreSQL query statement below
Select activity_date as day , Count( distinct(user_id)) as active_users
FROM Activity
WHERE activity_date between '2019-06-28' AND '2019-07-27'
Group BY activity_date
ORDER BY activity_date;
