
#include "header.h"

// Saya Fendy Rahmat sebagai manusia yang berTuhan, saya mengerjakan evaluasi Tugas Masa Depan 
// dalam mata kuliah Dasar-dasar Pemrograman untuk keberkahanNya maka saya tidak melakukan 
// kecurangan seperti yang telah dispesifikasikan. Aamiin. 

int main() {
    int exit = 0;
    char command[226];
    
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
                                        command[0] = '\0';
                                    } else {
                                        sendResponse("error", "perbaiki command anda!");
                                        
                                    }
                                }
                            }
                        }
                    }
                }
                
            } else if (!strcmp(getcw(), "skills")) {
                record_table skill;
                if (eop(command) == 0) {
                    inc(command);
                    strcpy(skill.id, getcw());

                    if (eop(command) == 0) {
                        inc(command);
                        strcpy(skill.name, getcw());

                        inc(command);
                        if (eop(command) == 1) {
                            insert_skills(skill);
                            command[0] = '\0';
                        } else {
                            sendResponse("error", "perbaiki command anda!");
                        }
                    }
                }
            } else if (!strcmp(getcw(), "languages")) {
                select_languages();
            } else {
                printf("Table not found!\n");
            }
        } else if (!strcmp(getcw(), "UPDATE")) {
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
                                        update_users(user);
                                    } else {
                                        sendResponse("error", "perbaiki command anda!");
                                    }
                                }
                            }
                        }
                    }
                }
                
            } else if (!strcmp(getcw(), "skills")) {
                select_skills();
            } else if (!strcmp(getcw(), "languages")) {
                select_languages();
            } else {
                printf("Table not found!\n");
            }
        } else if (!strcmp(getcw(), "DELETE")) {
            inc(command);
            if (!strcmp(getcw(), "users")) {
                char nik[17];
                if (eop(command) == 0) {
                    inc(command);
                    strcpy(nik, getcw());

                    inc(command);
                    if (eop(command) == 1) {
                        delete_users(nik);
                    } else {
                        sendResponse("error", "perbaiki command anda!");
                    }
                }
            }
        } else if (!strcmp(getcw(), "QUIT")) {
            exit = 1;
        } else {
            while (eop(command) == 0) {
                inc(command);
            }
        }
    } while (exit == 0);
    
    printf("Program Stopped\n");

    return 0;
}