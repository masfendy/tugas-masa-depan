# MY CAREER READINESS TRACKER
Aplikasi DBMS sederhana menggunakan bahasa C dengan fitur utama CREATE, READ, UPDATE, DELETE, AND JOIN.

![alt](image.png)

## Syarat Compiler C
- Windows (MinGW-w64/MSYS2)
- Linux Ubuntu/Debian ```sudo apt update && sudo apt install build-essential```
- Linux Fedora ```sudo dnf install gcc```
- Linux Arch ```sudo pacman -S gcc```

## Run Code
```bash
clear && gcc *.c -o a && ./a
```
*Perintah untuk menjalankan kode program bisa disesuaikan.*

## Structure File
```bash
tmd/
├── database/
│   ├── languages.txt
│   ├── skills.txt
│   └── users.txt
├── .gitignore
├── header.h
├── main.c
├── mesin.c
└── README.md
```

## Structure Database (ERD)
```mermaid
erDiagram
    USERS {
        string id PK
        string name
        string age
        string id_skill FK
        string id_lang FK
    }

    LANGUAGES {
        string id PK
        string name
    }

    SKILLS {
        string id PK
        string name
    }
```

## Query Program (CRUD & JOIN)
### CREATE
```javascript
INSERT table_name nik name age id_skill id_lang$
```
*EXAMPLE*
```bash
---> INSERT users 100 Fendy 15 1 IND$
100 Fendy 15 1 IND
```

### READ
```javascript
SELECT table_name$
```
*EXAMPLE*
```bash
---> INSERT users$
100 Fendy 15 1 IND
101 Rahmat 25 2 EN
```

### UPDATE
```javascript
UPDATE table_name id name$
```

*BEFORE*
```bash
database/skills.txt
1 memancing_keributan
2 public_speaking
3 swimming
```

*AFTER*
```bash
---> UPDATE skills 1 programming$
1 programming
2 public_speaking
3 swimming
```

### DELETE
```javascript
DELETE table_name id$
```
*BEFORE*
```bash
database/languages.txt
IND Indonesia
EN English
KR Korea
JAW Jawa
SUN Sunda
---> 
```

*AFTER*
```bash
---> DELETE lang IND$
EN English
KR Korea
JAW Jawa
SUN Sunda
```

### JOIN

```javascript
JOIN users table1 table2(optional)$
```
*EXAMPLE*
```bash
---> JOIN users skills languagaes$
100 Fendy 15 1 programming IND Indonesia
101 Rahmat 25 2 public_speaking EN English
```

### HELP
```javascript
HELP$
```
*EXAMPLE*
```bash
---> HELP$
+=======================================+
|        TUTORIAL DBMS By MasFen        |
+=======================================+
CREATE: INSERT table_name xxx xxx xxx$
READ: SELECT table_name$
UPDATE: UPDATE table_name xxx xxx xxx$
DELETE: DELETE table_name id$
JOIN: JOIN users table1 table2(optional)

DON'T FORGET SUFFIX/EOP '$'
=========================================
```

### CLEAR
*To clear terminal history*
```javascript
CLEAR$
```

### QUIT
*We have two options to quit the program.*
```javascript
QUIT$
```
*OR*
```javascript
jangan lupa berkah dan bahagia hari ini$
```

*OUTPUT*
```bash
--> jangan lupa berkah dan bahagia hari ini$ 
Program Stopped

Orang Gagal Banyak Alasan, Orang Sukses Banyak Strategi
Fendy, kamu hanya perlu tenang fokus dan bangun logic sendiri
Perjalanan masih panjang, ingat janji apa yang kamu ucap ketika keterima di prodi ini
Guud luck MasFen, bahagiakan dirimu, keluargamu, temanmu, dan lingkunganmu
```

