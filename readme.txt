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
INSERT skills 4 Makan$