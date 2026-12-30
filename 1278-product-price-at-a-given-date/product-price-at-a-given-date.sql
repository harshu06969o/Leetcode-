-- Write your PostgreSQL query statement below
WITH all_products AS (
    SELECT DISTINCT product_id
    FROM Products
),
latest_prices AS (
    SELECT DISTINCT ON (product_id)
           product_id,
           new_price
    FROM Products
    WHERE change_date <= DATE '2019-08-16'
    ORDER BY product_id, change_date DESC
)
SELECT a.product_id,
       COALESCE(l.new_price, 10) AS price
FROM all_products a
LEFT JOIN latest_prices l
    ON a.product_id = l.product_id;