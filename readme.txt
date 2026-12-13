Theme: My Career Readiness Tracker
By: MasFen

Database: PT Cinta Masa Depan
Tabel: Users, Skills, and Languange.

Users:
nik [int][pk] [must be 16 digit]
name [string]
age [Int]
id_skill [string][fk] 1, 2, 3, dst
id_language [string][fk] ex. IND, EN, etc.

Skills:
id_skill [string] 1, 2, 3, dst
skill_name [string] coding, design, eating, etc.

Languange:
id_language [string] ex. IND, EN, etc.
language_name [string] Indonesia, English, Germany, Korean, etc.

Users
Fendy 12 1 IND
Rahmat 13 2 EN
MasFen 14 3 KR

Skills
1 Desain
2 coding
3 Tidur

Language
IND Indonesian
EN English
KR Korean

Data Dummy
string = $$$
int = $$

Query Database
Create: INSERT xxx
Read: SELECT xxx
Update: UPDATE xxx
Delete: DELETE xxx
Join: JOIN xxx
