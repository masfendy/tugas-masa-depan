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

void sendResponse(char status[], char message[]) {
    if (!strcmp(status, "success")) {
        printf("%s : %s\n", status, message);
    } else if (!strcmp(status, "error")) {
        printf("%s : %s\n", status, message);
    } else {
        printf("Parameter sendResponse tidak valid\n");
    }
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
    record_users tempUser[100];
    FILE *fTemp = fopen(URL_USER, "r");
    int unique = 1;
    
    int i = 0;
    fscanf(fTemp, "%s %s %s %s %s", tempUser[i].nik, tempUser[i].name, tempUser[i].age, tempUser[i].id_skill, tempUser[i].id_lang);
    if (strcmp(tempUser[i].nik, DUMMY_CHAR) == 0) {
        sendResponse("error", "EOP");
    } else {
        while (strcmp(tempUser[i].nik, DUMMY_CHAR) != 0) {
            if (!strcmp(tempUser[i].nik, user.nik)) {
                unique = 0;
            }
            i++;
            fscanf(fTemp, "%s %s %s %s %s", tempUser[i].nik, tempUser[i].name, tempUser[i].age, tempUser[i].id_skill, tempUser[i].id_lang);
        }
    }
    if (unique) {
        FILE *fp = fopen(URL_USER, "w");
        for (int a = 0; a < i; a++) {
            fprintf(fp, "%s %s %s %s %s\n", tempUser[a].nik, tempUser[a].name, tempUser[a].age, tempUser[a].id_skill, tempUser[a].id_lang);
        }
     
        fprintf(fp, "%s %s %s %s %s\n", user.nik, user.name, user.age, user.id_skill, user.id_lang);
        fprintf(fp, "%s %s %s %s %s\n", DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR);
        
        fclose(fp);
    } else {
        sendResponse("error", "data nik sudah ada sebelumnya!");
    }
    fclose(fTemp);
}

void update_users(record_users user) {
    record_users tempUser[100];
    FILE *fTemp = fopen(URL_USER, "r");
    int update = 0;

    int i = 0;
    fscanf(fTemp, "%s %s %s %s %s", tempUser[i].nik, tempUser[i].name, tempUser[i].age, tempUser[i].id_skill, tempUser[i].id_lang);
    if (strcmp(tempUser[i].nik, DUMMY_CHAR) == 0) {
        sendResponse("error", "EOP");
    } else {
        while (strcmp(tempUser[i].nik, DUMMY_CHAR) != 0) {
            if (!strcmp(tempUser[i].nik, user.nik)) {
                strcpy(tempUser[i].nik, user.nik);
                strcpy(tempUser[i].name, user.name);
                strcpy(tempUser[i].age, user.age);
                strcpy(tempUser[i].id_skill, user.id_skill);
                strcpy(tempUser[i].id_lang, user.id_lang);
                update = 1;
            }

            printf("%s %s %s %s %s\n", tempUser[i].nik, tempUser[i].name, tempUser[i].age, tempUser[i].id_skill, tempUser[i].id_lang);
            i++;
            fscanf(fTemp, "%s %s %s %s %s", tempUser[i].nik, tempUser[i].name, tempUser[i].age, tempUser[i].id_skill, tempUser[i].id_lang);
        }
    }

    if (update) {
        FILE *fp = fopen(URL_USER, "w");
        for (int a = 0; a < i; a++) {
            fprintf(fp, "%s %s %s %s %s\n", tempUser[a].nik, tempUser[a].name, tempUser[a].age, tempUser[a].id_skill, tempUser[a].id_lang);
        }

        fprintf(fp, "%s %s %s %s %s\n", DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR);
        
        fclose(fp);
    } else {
        sendResponse("error", "data nik tidak ditemukan!");
    }
    fclose(fTemp);
}

void delete_users(char nik[]) {
    record_users tempUser[100];
    FILE *fTemp = fopen(URL_USER, "r");
    int delete = 0;

    int i = 0;
    fscanf(fTemp, "%s %s %s %s %s", tempUser[i].nik, tempUser[i].name, tempUser[i].age, tempUser[i].id_skill, tempUser[i].id_lang);
    if (strcmp(tempUser[i].nik, DUMMY_CHAR) == 0) {
        sendResponse("error", "EOP");
    } else {
        while (strcmp(tempUser[i].nik, DUMMY_CHAR) != 0) {
            if (!strcmp(tempUser[i].nik, nik)) {
                delete = 1;
                i--;
            } else {
                printf("%s %s %s %s %s\n", tempUser[i].nik, tempUser[i].name, tempUser[i].age, tempUser[i].id_skill, tempUser[i].id_lang);
            }
            i++;
            fscanf(fTemp, "%s %s %s %s %s", tempUser[i].nik, tempUser[i].name, tempUser[i].age, tempUser[i].id_skill, tempUser[i].id_lang);
            
        }
    }

    if (delete) {
        FILE *fp = fopen(URL_USER, "w");
        for (int a = 0; a < i; a++) {
            fprintf(fp, "%s %s %s %s %s\n", tempUser[a].nik, tempUser[a].name, tempUser[a].age, tempUser[a].id_skill, tempUser[a].id_lang);
        }

        fprintf(fp, "%s %s %s %s %s\n", DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR);
        
        fclose(fp);
    } else {
        sendResponse("error", "data nik tidak ditemukan!");
    }
    fclose(fTemp);
}

// CRUD SKILLS
void insert_skills(record_table skill) {
    record_table tempSkill[100];
    FILE *fTemp = fopen(URL_SKILL, "r");
    int unique = 1;

    int i = 0;
    fscanf(fTemp, "%s %s", tempSkill[i].id, tempSkill[i].name);
    if (strcmp(tempSkill[i].id, DUMMY_CHAR) == 0) {
        sendResponse("error", "EOP");
    } else {
        while (strcmp(tempSkill[i].id, DUMMY_CHAR) != 0) {
            if (!strcmp(tempSkill[i].id, skill.id)) {
                unique = 0;
            }
            i++;
            fscanf(fTemp, "%s %s", tempSkill[i].id, tempSkill[i].name);
        }
    }

    if (unique) {
        FILE *fp = fopen(URL_SKILL, "w");
        for (int a = 0; a < i; a++) {
            fprintf(fp, "%s %s\n", tempSkill[a].id, tempSkill[a].name);
        }
     
        fprintf(fp, "%s %s\n", skill.id, skill.name);
        fprintf(fp, "%s %s\n", DUMMY_CHAR, DUMMY_CHAR);
        
        fclose(fp);
    } else {
        sendResponse("error", "id skill sudah digunakan!");
    }
    fclose(fTemp);
}