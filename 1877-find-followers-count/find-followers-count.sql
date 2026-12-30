# Write your MySQL query statement below
Select user_id, Count(follower_id) as followers_count
FROM Followers
GROUP BY user_id
Order by user_id ASC;