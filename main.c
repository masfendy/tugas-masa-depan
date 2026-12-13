
#include "header.h"

// Saya Fendy Rahmat sebagai manusia yang berTuhan, saya mengerjakan evaluasi Tugas Masa Depan 
// dalam mata kuliah Dasar-dasar Pemrograman untuk keberkahanNya maka saya tidak melakukan 
// kecurangan seperti yang telah dispesifikasikan. Aamiin. 

int main() {
    int exit = 0;
    char command[226];

    // testing command
    
    do {
        printf("\n--> ");
        scanf("%225[^\n]s", command);
        getchar();

        start(command);
        if (!strcmp(getcw(), "SELECT")) {
            inc(command);
            if (!strcmp(getcw(), "users")) {
                select_users();
            } else if (!strcmp(getcw(), "skills")) {
                select_skills();
            } else if (!strcmp(getcw(), "languages")) {
                select_languages();
            } else {
                printf("Table not found!\n");
            }
        } else if (!strcmp(getcw(), "INSERT")) {
            inc(command);
            if (!strcmp(getcw(), "users")) {
                record_users user;
                if (eop(command) == 0) {
                    inc(command);
                    strcpy(user.nik, getcw());

                    if (eop(command) == 0) {
                        inc(command);
                        strcpy(user.name, getcw());

                        if (eop(command) == 0) {
                            inc(command);
                            strcpy(user.age, getcw());

                            if (eop(command) == 0) {
                                inc(command);
                                strcpy(user.id_skill, getcw());

                                if (eop(command) == 0) {
                                    inc(command);
                                    strcpy(user.id_lang, getcw());

                                    inc(command);
                                    if (eop(command) == 1) {
                                        insert_users(user);
                                    }
                                }
                            }
                        }
                    }
                }
                // scanf("%s %s %d %s %s", user.nik, user.name, &user.age, user.id_skill, user.id_lang);
                
            } else if (!strcmp(getcw(), "skills")) {
                select_skills();
            } else if (!strcmp(getcw(), "languages")) {
                select_languages();
            } else {
                printf("Table not found!\n");
            }
        } else if (!strcmp(getcw(), "QUIT")) {
            exit = 1;
        } else {
            printf("%s ", getcw());
            while (eop(command) == 0) {
                inc(command);
                printf("%s ", getcw());
            }
        }
    } while (exit == 0);
    
    printf("Program Stopped\n");

    return 0;
}