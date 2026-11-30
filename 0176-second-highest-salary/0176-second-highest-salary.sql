SELECT (
    SELECT DISTINCT salary
    FROM (
        SELECT 
            salary,
            DENSE_RANK() OVER (ORDER BY salary DESC) as rnk
        FROM Employee
    ) AS RankedSalaries
    WHERE rnk = 2

) AS SecondHighestSalary




-- # Write your MySQL query statement below
-- SELECT MAX(salary) as SecondHighestSalary
-- FROM Employee
-- WHERE salary < (SELECT MAX(salary) 
--     FROM Employee);
