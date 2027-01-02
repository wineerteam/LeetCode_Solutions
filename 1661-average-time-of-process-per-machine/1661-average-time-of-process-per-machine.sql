# Write your MySQL query statement below


SELECT a.machine_id,Round(avg(b.timestamp-a.timestamp),3) as processing_time
FROM Activity a
JOIN Activity b
on a.machine_id=b.machine_id and a.process_id=b.process_id
where a.activity_type='start' and b.activity_type='end'
GROUP BY a.machine_id;
