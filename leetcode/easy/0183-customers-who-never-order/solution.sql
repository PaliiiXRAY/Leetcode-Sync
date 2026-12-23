-- Write your PostgreSQL query statement below
SELECT NAME AS CUSTOMERS FROM CUSTOMERS
WHERE ID NOT IN(
    SELECT customerID FROM ORDERS
)
