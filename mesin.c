#include "header.h"

// Saya Fendy Rahmat sebagai manusia yang berTuhan, saya mengerjakan evaluasi Tugas Masa Depan 
// dalam mata kuliah Dasar-dasar Pemrograman untuk keberkahanNya maka saya tidak melakukan 
// kecurangan seperti yang telah dispesifikasikan. Aamiin. 

int idx;
int wlen;
char cw[255];

void start(char pita[]) {
    idx = 0;
    wlen = 0;

    while (pita[idx] == ' ') {
        idx++;
    }

    while ((pita[idx] != ' ') && (eop(pita) == 0)) {
        cw[wlen] = pita[idx];
        wlen++;
        idx++;
    }
    cw[wlen] = '\0';
}

int eop(char pita[]) {
    if (pita[idx] == SUFFIX) {
        return 1;
    } else {
        return 0;
    }
}

char *getcw() {
    return cw;
}

void inc(char pita[]) {
    wlen = 0;

    // Skip spasi
    while(pita[idx] == ' ') {
        idx++;
    }

    while ((pita[idx] != ' ') && (eop(pita) == 0)) {
        cw[wlen] = pita[idx];
        wlen++;
        idx++;
    }
    
    cw[wlen] = '\0';
}

// SELECT users
void select_users() {
    record_users user;
    FILE *fp = fopen(URL_USER, "r");

    fscanf(fp, "%s %s %s %s %s", user.nik, user.name, user.age, user.id_skill, user.id_lang);
    while (strcmp(user.nik, DUMMY_CHAR) != 0) {
        printf("%s %s %s %s %s\n", user.nik, user.name, user.age, user.id_skill, user.id_lang);
        fscanf(fp, "%s %s %s %s %s", user.nik, user.name, user.age, user.id_skill, user.id_lang);
    }
    fclose(fp);
}

// SELECT skills
void select_skills() {
    record_users skill;
    FILE *fp = fopen(URL_SKILL, "r");

    fscanf(fp, "%s %s", skill.id_skill, skill.name);
    while (strcmp(skill.id_skill, DUMMY_CHAR) != 0) {
        printf("%s %s\n", skill.id_skill, skill.name);
        fscanf(fp, "%s %s", skill.id_skill, skill.name);
    }
    fclose(fp);
}

// SELECT skills
void select_languages() {
    record_users lang;
    FILE *fp = fopen(URL_LANG, "r");

    fscanf(fp, "%s %s", lang.id_lang, lang.name);
    while (strcmp(lang.id_lang, DUMMY_CHAR) != 0) {
        printf("%s %s\n", lang.id_lang, lang.name);
        fscanf(fp, "%s %s", lang.id_lang, lang.name);
    }
    fclose(fp);
}   

void insert_users(record_users user) {
    record_users tempUser;
    FILE *fp_dummy = fopen(URL_USER, "r");
    FILE *fp = fopen(URL_USER, "w");

    fscanf(fp_dummy, "%s %s %s %s %s", tempUser.nik, tempUser.name, tempUser.age, tempUser.id_skill, tempUser.id_lang);
    while (strcmp(tempUser.nik, DUMMY_CHAR) != 0) {
        fprintf(fp, "%s %s %s %s %s\n", tempUser.nik, tempUser.name, tempUser.age, tempUser.id_skill, tempUser.id_lang);
        fscanf(fp_dummy, "%s %s %s %s %s", tempUser.nik, tempUser.name, tempUser.age, tempUser.id_skill, tempUser.id_lang);
    }

    fprintf(fp, "%s %s %s %s %s\n", user.nik, user.name, user.age, user.id_skill, user.id_lang);
    fprintf(fp, "%s %s %s %s %s\n", DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR);

    // fprintf(fp, "%s %s %s %s %s\n", user.nik, user.name, user.age, user.id_skill, user.id_lang);
    // fprintf(fp, "%s %s %s %s %s\n", DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR);
    
    fclose(fp_dummy);
    fclose(fp);
}

