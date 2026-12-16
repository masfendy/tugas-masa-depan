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


void insert_users(record_users user) {
    record_users tempUser[100];
    record_table data;
    FILE *fTemp = fopen(URL_USER, "r");

    int unique = 1;
    int isSkill = 0;
    int isLang = 0;
    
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

    // Check id skill in table skills (there is corelation or not)
    FILE *fSkill = fopen(URL_SKILL, "r");
    fscanf(fSkill, "%s %s", data.id, data.name);
    while (strcmp(data.id, DUMMY_CHAR) != 0 && isSkill == 0) {
        if (!strcmp(user.id_skill, data.id)) {
            isSkill = 1;
        }
        fscanf(fSkill, "%s %s", data.id, data.name);
    }
    fclose(fSkill);

    // Check id lang in table languages (there is corelation or not)
    FILE *fLang = fopen(URL_LANG, "r");
    fscanf(fLang, "%s %s", data.id, data.name);
    while (strcmp(data.id, DUMMY_CHAR) != 0 && isLang == 0) {
        if (!strcmp(user.id_lang, data.id)) {
            isLang = 1;
        }
        fscanf(fLang, "%s %s", data.id, data.name);
    }
    fclose(fLang);

    if (!unique) {
        sendResponse("error", "NIK has already been used!");
    }
    if (!isSkill) {
        sendResponse("error", "Skill ID not found!");
    }
    if (!isLang) {
        sendResponse("error", "Lang ID not found!");
    }

    if (unique && isSkill && isLang) {
        FILE *fp = fopen(URL_USER, "w");
        for (int a = 0; a < i; a++) {
            fprintf(fp, "%s %s %s %s %s\n", tempUser[a].nik, tempUser[a].name, tempUser[a].age, tempUser[a].id_skill, tempUser[a].id_lang);
        }
     
        fprintf(fp, "%s %s %s %s %s\n", user.nik, user.name, user.age, user.id_skill, user.id_lang);
        fprintf(fp, "%s %s %s %s %s\n", DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR, DUMMY_CHAR);
        
        fclose(fp);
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
            }
            i++;
            fscanf(fTemp, "%s %s %s %s %s", tempUser[i].nik, tempUser[i].name, tempUser[i].age, tempUser[i].id_skill, tempUser[i].id_lang);
            
        }
    }

    if (delete) {
        FILE *fp = fopen(URL_USER, "w");
        for (int a = 0; a < i; a++) {
            printf("%s %s %s %s %s\n", tempUser[a].nik, tempUser[a].name, tempUser[a].age, tempUser[a].id_skill, tempUser[a].id_lang);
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
// CREATE skills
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

void update_skills(record_table skill) {
    record_table tempSkill[100];
    FILE *fTemp = fopen(URL_SKILL, "r");
    int update = 0;

    int i = 0;
    fscanf(fTemp, "%s %s", tempSkill[i].id, tempSkill[i].name);
    if (strcmp(tempSkill[i].id, DUMMY_CHAR) == 0) {
        sendResponse("error", "EOP");
    } else {
        while (strcmp(tempSkill[i].id, DUMMY_CHAR) != 0) {
            if (!strcmp(tempSkill[i].id, skill.id)) {
                strcpy(tempSkill[i].id, skill.id);
                strcpy(tempSkill[i].name, skill.name);
                update = 1;
            }
            i++;
            fscanf(fTemp, "%s %s", tempSkill[i].id, tempSkill[i].name);
        }
    }

    if (update) {
        FILE *fp = fopen(URL_SKILL, "w");
        for (int a = 0; a < i; a++) {
            printf( "%s %s\n", tempSkill[a].id, tempSkill[a].name);
            fprintf(fp, "%s %s\n", tempSkill[a].id, tempSkill[a].name);
        }
     
        fprintf(fp, "%s %s\n", DUMMY_CHAR, DUMMY_CHAR);
        
        fclose(fp);
    } else {
        sendResponse("error", "id skill tidak ditemukan!");
    }
    fclose(fTemp);
}

void delete_skills(char id[]) {
    record_table tempSkill[100];
    FILE *fTemp = fopen(URL_SKILL, "r");
    int delete = 0;

    int i = 0;
    fscanf(fTemp, "%s %s", tempSkill[i].id, tempSkill[i].name);
    if (strcmp(tempSkill[i].id, DUMMY_CHAR) == 0) {
        sendResponse("error", "EOP");
    } else {
        while (strcmp(tempSkill[i].id, DUMMY_CHAR) != 0) {
            if (!strcmp(tempSkill[i].id, id)) {
                delete = 1;
                i--;
            }
            i++;
            fscanf(fTemp, "%s %s", tempSkill[i].id, tempSkill[i].name);
        }
    }

    if (delete) {
        FILE *fp = fopen(URL_SKILL, "w");
        for (int a = 0; a < i; a++) {
            printf( "%s %s\n", tempSkill[a].id, tempSkill[a].name);
            fprintf(fp, "%s %s\n", tempSkill[a].id, tempSkill[a].name);
        }
     
        fprintf(fp, "%s %s\n", DUMMY_CHAR, DUMMY_CHAR);
        
        fclose(fp);
    } else {
        sendResponse("error", "id skill tidak ditemukan!");
    }
    fclose(fTemp);
}

// CRUD Languages
// CREATE lang
void insert_languages(record_table lang) {
    record_table tempLang[100];
    FILE *fTemp = fopen(URL_LANG, "r");
    int unique = 1;

    int i = 0;
    fscanf(fTemp, "%s %s", tempLang[i].id, tempLang[i].name);
    if (strcmp(tempLang[i].id, DUMMY_CHAR) == 0) {
        sendResponse("error", "EOP");
    } else {
        while (strcmp(tempLang[i].id, DUMMY_CHAR) != 0) {
            if (!strcmp(tempLang[i].id, lang.id)) {
                unique = 0;
            }
            i++;
            fscanf(fTemp, "%s %s", tempLang[i].id, tempLang[i].name);
        }
    }

    if (unique) {
        FILE *fp = fopen(URL_LANG, "w");
        for (int a = 0; a < i; a++) {
            printf("%s %s\n", tempLang[a].id, tempLang[a].name);
            fprintf(fp, "%s %s\n", tempLang[a].id, tempLang[a].name);
        }
     
        fprintf(fp, "%s %s\n", lang.id, lang.name);
        printf("%s %s\n", lang.id, lang.name);
        fprintf(fp, "%s %s\n", DUMMY_CHAR, DUMMY_CHAR);
        
        fclose(fp);
    } else {
        sendResponse("error", "id language sudah digunakan!");
    }
    fclose(fTemp);
}

// SELECT languages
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

void update_languages(record_table lang) {
    record_table tempLang[100];
    FILE *fTemp = fopen(URL_LANG, "r");
    int update = 0;

    int i = 0;
    fscanf(fTemp, "%s %s", tempLang[i].id, tempLang[i].name);
    if (strcmp(tempLang[i].id, DUMMY_CHAR) == 0) {
        sendResponse("error", "EOP");
    } else {
        while (strcmp(tempLang[i].id, DUMMY_CHAR) != 0) {
            if (!strcmp(tempLang[i].id, lang.id)) {
                strcpy(tempLang[i].id, lang.id);
                strcpy(tempLang[i].name, lang.name);
                update = 1;
            }
            i++;
            fscanf(fTemp, "%s %s", tempLang[i].id, tempLang[i].name);
        }
    }

    if (update) {
        FILE *fp = fopen(URL_LANG, "w");
        for (int a = 0; a < i; a++) {
            printf( "%s %s\n", tempLang[a].id, tempLang[a].name);
            fprintf(fp, "%s %s\n", tempLang[a].id, tempLang[a].name);
        }
     
        fprintf(fp, "%s %s\n", DUMMY_CHAR, DUMMY_CHAR);
        
        fclose(fp);
    } else {
        sendResponse("error", "id language tidak ditemukan!");
    }
    fclose(fTemp);
}

void delete_languages(char id[]) {
    record_table tempLang[100];
    FILE *fTemp = fopen(URL_LANG, "r");
    int delete = 0;

    int i = 0;
    fscanf(fTemp, "%s %s", tempLang[i].id, tempLang[i].name);
    if (strcmp(tempLang[i].id, DUMMY_CHAR) == 0) {
        sendResponse("error", "EOP");
    } else {
        while (strcmp(tempLang[i].id, DUMMY_CHAR) != 0) {
            if (!strcmp(tempLang[i].id, id)) {
                delete = 1;
                i--;
            }
            i++;
            fscanf(fTemp, "%s %s", tempLang[i].id, tempLang[i].name);
        }
    }

    if (delete) {
        FILE *fp = fopen(URL_LANG, "w");
        for (int a = 0; a < i; a++) {
            printf( "%s %s\n", tempLang[a].id, tempLang[a].name);
            fprintf(fp, "%s %s\n", tempLang[a].id, tempLang[a].name);
        }
     
        fprintf(fp, "%s %s\n", DUMMY_CHAR, DUMMY_CHAR);
        
        fclose(fp);
    } else {
        sendResponse("error", "id language tidak ditemukan!");
    }
    fclose(fTemp);
}

void mergeTwoTable(char table[]) {
    record_users user;
    record_table data;
    FILE *fp = fopen(URL_USER, "r");
    
    fscanf(fp, "%s %s %s %s %s", user.nik, user.name, user.age, user.id_skill, user.id_lang);
    if (!strcmp(table, "skills")) {
        while (strcmp(user.nik, DUMMY_CHAR) != 0) {
            FILE *fSkill = fopen(URL_SKILL, "r");
            do {
                fscanf(fSkill, "%s %s", data.id, data.name);
            } while (strcmp(data.id, user.id_skill) != 0 && strcmp(data.id, DUMMY_CHAR) != 0);
            
            printf("%s %s %s %s %s %s\n", user.nik, user.name, user.age, user.id_skill, data.name, user.id_lang);
            fscanf(fp, "%s %s %s %s %s", user.nik, user.name, user.age, user.id_skill, user.id_lang);
            fclose(fSkill);
        }
    } else if (!strcmp(table, "languages")) {
        while (strcmp(user.nik, DUMMY_CHAR) != 0) {
            FILE *fLang = fopen(URL_LANG, "r");
            do {
                fscanf(fLang, "%s %s", data.id, data.name);
            } while (strcmp(data.id, user.id_lang) != 0 && strcmp(data.id, DUMMY_CHAR) != 0);
            
            printf("%s %s %s %s %s %s\n", user.nik, user.name, user.age, user.id_skill, user.id_lang, data.name);
            fscanf(fp, "%s %s %s %s %s", user.nik, user.name, user.age, user.id_skill, user.id_lang);
            fclose(fLang);
        }
    }
    fclose(fp);
}

void mergeThreeTable() {
    record_users user;
    record_table skill;
    record_table lang;

    FILE *fp = fopen(URL_USER, "r");
    fscanf(fp, "%s %s %s %s %s", user.nik, user.name, user.age, user.id_skill, user.id_lang);
    while (strcmp(user.nik, DUMMY_CHAR) != 0) {
        FILE *fSkill = fopen(URL_SKILL, "r");
        FILE *fLang = fopen(URL_LANG, "r");
        do {
            fscanf(fSkill, "%s %s", skill.id, skill.name);
        } while (strcmp(skill.id, user.id_skill) != 0 && strcmp(skill.id, DUMMY_CHAR) != 0);

        do {
            fscanf(fLang, "%s %s", lang.id, lang.name);
        } while (strcmp(lang.id, user.id_lang) != 0 && strcmp(lang.id, DUMMY_CHAR) != 0);
        
        printf("%s %s %s %s %s %s %s\n", user.nik, user.name, user.age, user.id_skill, skill.name, user.id_lang, lang.name);
        fscanf(fp, "%s %s %s %s %s", user.nik, user.name, user.age, user.id_skill, user.id_lang);
        fclose(fLang);
        fclose(fSkill);
    }
    fclose(fp);
}

void sendResponse(char status[], char message[]) {
    if (!strcmp(status, "success")) {
        printf(GREEN "%s : %s\n" DEFAULT, status, message);
    } else if (!strcmp(status, "error")) {
        printf(RED "%s : %s\n" DEFAULT, status, message);
    } else {
        printf("Parameter sendResponse not valid\n");
    }
}

void art() {
    printf(BLUE "+=======================================+\n" DEFAULT);
    printf(BLUE "|            DBMS By MasFen             |\n" DEFAULT);
    printf(BLUE "+=======================================+\n" DEFAULT);
    printf(YELLOW "# Type 'HELP$' (to show tutorial)\n" DEFAULT);
}

void helper() {
    printf(BLUE "+=======================================+\n" DEFAULT);
    printf(BLUE "|        TUTORIAL DBMS By MasFen        |\n" DEFAULT);
    printf(BLUE "+=======================================+\n" DEFAULT);

    printf(GREEN"CREATE: "DEFAULT);
    printf("INSERT table_name xxx xxx xxx$\n");

    printf(GREEN"READ: "DEFAULT);
    printf("SELECT table_name$\n");

    printf(GREEN"UPDATE: "DEFAULT);
    printf("UPDATE table_name xxx xxx xxx$\n");

    printf(GREEN"DELETE: "DEFAULT);
    printf("DELETE table_name id$\n");

    printf(GREEN"JOIN: "DEFAULT);
    printf("JOIN users table1 table2(optional)\n");

    printf("\n");
    printf(YELLOW "DON'T FORGET SUFFIX/EOP '$'\n");
    printf(BLUE "=========================================\n" DEFAULT);
}