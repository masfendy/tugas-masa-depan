Theme: My Career Readiness Tracker
By: MasFen

Database: PT Cinta Masa Depan
Tabel: Users, Skills, and Languange.

Users:
nik [char][pk] [must be 16 digit]
name [string]
age [char]
id_skill [string][fk] 1, 2, 3, dst
id_lang [string][fk] ex. IND, EN, etc.

Skills:
id_skill [string] 1, 2, 3, dst
name [string] coding, design, eating, etc.

Languange:
id_lang [string] ex. IND, EN, etc.
name [string] Indonesia, English, Germany, Korean, etc.

Users [nik name age id_skill id_lang]
123 Fendy 12 1 IND
124 Rahmat 13 2 EN
125 MasFen 14 3 KR

Skills [id name]
1 Desain
2 coding
3 Tidur

Language [id name]
IND Indonesian
EN English
KR Korean

Query Database (QUERY must be UPPERCASE)
Create: INSERT xxx
Read: SELECT xxx
Update: UPDATE xxx
Delete: DELETE xxx
Join: JOIN xxx


User mengirim input
INSERT users 123 masfends 13 1 ID$

udah dapat nih
123 masfends 13 1 ID

122 Fendy 12 1 IND
124 Rahmat 13 2 EN
125 MasFen 14 3 KR
$$$ $$$ $$$ $$$ $$$

gimana caranya masukin ke situ? pake mode w?
padahal kalau pake w itu semua datanya bakal hilang
jadi harus di copy dulu ke array

bikin array of struct
copy semua dan masukin ke struct, kemudian tambah data ke struct, setelah itu baru paste lagi semua data dari struct

INSERT users 100 makspan 23 1 UK$

SELECT skills$
INSERT skills 4 Makan$
UPDATE skills 1 Desainer$
DELETE skills 5$

INSERT languages UK English$
UPDATE languages UK England$
DELETE languages UK$

Data Dummy: $$$
EOP: $

Test Case Error
1. NIK not unique
2. When INSERT data and id skill or id lang not found
3. Incorrect QUERY such as 'select users$' when it should instead be 'SELECT users$'