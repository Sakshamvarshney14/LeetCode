# Write your MySQL query statement below
SELECT e.name AS EMPLOYEE
FROM EMPLOYEE e
JOIN EMPLOYEE m
On e.managerId = m.id
WHERE e.salary>m.salary;