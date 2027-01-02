-- Write your PostgreSQL query statement below
SELECT st.student_id, st.student_name, su.subject_name, COUNT(ex.student_id) AS attended_exams
FROM Students st
CROSS JOIN Subjects su 
Left JOIN Examinations ex
ON st.student_id = ex.student_id and su.subject_name = ex.subject_name
GROUP BY st.student_id, st.student_name,su.subject_name
ORDER BY student_id ASC, subject_name ASC;


