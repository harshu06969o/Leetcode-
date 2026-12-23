-- Write your PostgreSQL query statement below
SElect tweet_id
FROm Tweets
WHERe   LENGTH(content) > 15;