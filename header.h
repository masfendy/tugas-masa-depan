#include <stdio.h>
#include <string.h>

// Saya Fendy Rahmat sebagai manusia yang berTuhan, saya mengerjakan evaluasi Tugas Masa Depan 
// dalam mata kuliah Dasar-dasar Pemrograman untuk keberkahanNya maka saya tidak melakukan 
// kecurangan seperti yang telah dispesifikasikan. Aamiin. 

// TUGAS MASA DEPAN
// DBMS (Database Management System) 
// My Career Readiness Tracker

// Variable Global
extern int idx;
extern int wlen;
extern char cw[255];

#define SUFFIX      '$'
#define URL_USER    "database/users.txt"
#define URL_SKILL   "database/skills.txt"
#define URL_LANG    "database/languages.txt"
#define DUMMY_CHAR  "$$$"

// Define Color
#define DEFAULT     "\033[0m"
#define RED         "\033[31m"
#define GREEN       "\033[32m"
#define YELLOW      "\033[33m"
#define BLUE        "\033[34m"

// Deklarasi Struct Users
typedef struct {
    char nik[16]; // Primary Key
    char name[255]; // String
    char age[4]; // Integer
    char id_skill[21]; // String, Foreign Key id skills table
    char id_lang[21]; //  String, Foreign Key id language table
} record_users;

// Deklarasi struct
typedef struct {
    char id[21]; // String, Primary Key 
    char name[255]; // String
} record_table;

void art();
void helper();

// Mesin Kata
void start(char pita[]);
int eop(char pita[]);
char *getcw();
void inc(char pita[]);

void sendResponse(char status[], char message[]);

// Create Read Update Delete Users Table
void select_users();
void insert_users(record_users user);
void update_users(record_users user);
void delete_users(char nik[]);

// Create Read Update Delete Skills Table
void select_skills();
void insert_skills(record_table skill);
void update_skills(record_table skill);
void delete_skills(char id[]);

void select_languages();
void insert_languages(record_table lang);
void update_languages(record_table lang);
void delete_languages(char id[]);

void mergeTwoTable(char table[]);
void mergeThreeTable();