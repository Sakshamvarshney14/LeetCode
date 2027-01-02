# Write your MySQL query statement below
DELETE FROM Person P1
WHERE EXISTS(
    SELECT 1
    FROM(SELECT * FROM Person) P2
    WHERE P1.email = P2.email AND P1.id>P2.id
);
