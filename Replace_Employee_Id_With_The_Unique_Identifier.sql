-- Leetcode 1378. Replace Employee ID With The Unique Identifier
-- Link: https://leetcode.com/problems/replace-employee-id-with-the-unique-identifier/
-- Time Complexity : 
-- Space Complexity : 
-- Approach : 
-- Difficulty : Easy

# Write your MySQL query statement below
# 1378. Replace Employee ID With The Unique Identifier
# You can access columns from both tables after they have been brought into the query using FROM and JOIN, provided those columns exist in their respective tables.


select EmployeeUNI.unique_id, Employees.name 
from Employees
left join EmployeeUNI ON EmployeeUNI.id = Employees.id