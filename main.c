
#include "header.h"

// Saya Fendy Rahmat sebagai manusia yang berTuhan, saya mengerjakan evaluasi Tugas Masa Depan 
// dalam mata kuliah Dasar-dasar Pemrograman untuk keberkahanNya maka saya tidak melakukan 
// kecurangan seperti yang telah dispesifikasikan. Aamiin. 

int main() {
    int exit = 0;
    char command[226];
    art();
    
    do {
        printf(BLUE "\n--> " DEFAULT);
        scanf("%225[^\n]s", command);
        getchar();

        start(command);
        if (!strcmp(getcw(), "SELECT")) {
            inc(command);
            if (!strcmp(getcw(), "users")) {
                if (eop(command) == 1) {
                    select_users();
                    command[0] = '\0';
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else if (!strcmp(getcw(), "skills")) {
                if (eop(command) == 1) {
                    select_skills();
                    command[0] = '\0';
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else if (!strcmp(getcw(), "languages")) {
                if (eop(command) == 1) {
                    select_languages();
                    command[0] = '\0';
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else {
                sendResponse("error", "table not found!");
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
                                        sendResponse("error", "fix your command!");
                                    }
                                } else {
                                    sendResponse("error", "fix your command!");
                                }
                            } else {
                                sendResponse("error", "fix your command!");
                            }
                        } else {
                            sendResponse("error", "fix your command!");
                        }
                    } else {
                        sendResponse("error", "fix your command!");
                    }
                } else {
                    sendResponse("error", "fix your command!");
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
                            sendResponse("error", "fix your command!");
                        }
                    } else {
                        sendResponse("error", "fix your command!");
                    }
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else if (!strcmp(getcw(), "languages")) {
                record_table lang;
                if (eop(command) == 0) {
                    inc(command);
                    strcpy(lang.id, getcw());

                    if (eop(command) == 0) {
                        inc(command);
                        strcpy(lang.name, getcw());

                        inc(command);
                        if (eop(command) == 1) {
                            insert_languages(lang);
                            command[0] = '\0';
                        } else {
                            sendResponse("error", "fix your command!");
                        }
                    } else {
                        sendResponse("error", "fix your command!");
                    }
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else {
                sendResponse("error", "table not found!");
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
                                        command[0] = '\0';
                                    } else {
                                        sendResponse("error", "fix your command!");
                                    }
                                } else {
                                    sendResponse("error", "fix your command!");
                                }
                            } else {
                                sendResponse("error", "fix your command!");
                            }
                        } else {
                            sendResponse("error", "fix your command!");
                        }
                    } else {
                        sendResponse("error", "fix your command!");
                    }
                } else {
                    sendResponse("error", "fix your command!");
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
                            update_skills(skill);
                            command[0] = '\0';
                        } else {
                            sendResponse("error", "fix your command!");
                        }
                    } else {
                        sendResponse("error", "fix your command!");
                    }
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else if (!strcmp(getcw(), "languages")) {
                record_table lang;
                if (eop(command) == 0) {
                    inc(command);
                    strcpy(lang.id, getcw());

                    if (eop(command) == 0) {
                        inc(command);
                        strcpy(lang.name, getcw());

                        inc(command);
                        if (eop(command) == 1) {
                            update_languages(lang);
                            command[0] = '\0';
                        } else {
                            sendResponse("error", "fix your command!");
                        }
                    } else {
                        sendResponse("error", "fix your command!");
                    }
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else {
                sendResponse("error", "table not found!");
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
                        sendResponse("error", "fix your command!");
                    }
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else if (!strcmp(getcw(), "skills")) {
                char id[21];
                if (eop(command) == 0) {
                    inc(command);
                    strcpy(id, getcw());

                    inc(command);
                    if (eop(command) == 1) {
                        delete_skills(id);
                        id[0] = '\0';
                    } else {
                        sendResponse("error", "fix your command!");
                    }
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else if (!strcmp(getcw(), "languages")) {
                char id[21];
                if (eop(command) == 0) {
                    inc(command);
                    strcpy(id, getcw());

                    inc(command);
                    if (eop(command) == 1) {
                        delete_languages(id);
                        id[0] = '\0';
                    } else {
                        sendResponse("error", "fix your command!");
                    }
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else {
                sendResponse("error", "table not found!");
            }
        } else if (!strcmp(getcw(), "QUIT")) {
            inc(command);
            if (eop(command) == 1) {
                exit = 1;
            }  else {
                sendResponse("error", "tambahkan eop '$' pada akhir command anda!");
            }
        } else if (!strcmp(getcw(), "jangan")) {
            inc(command);
            if (!strcmp(getcw(), "lupa")) {
                inc(command);
                if (!strcmp(getcw(), "berkah")) {
                    inc(command);
                    if (!strcmp(getcw(), "dan")) {
                        inc(command);
                        if (!strcmp(getcw(), "bahagia")) {
                            inc(command);   
                            if (!strcmp(getcw(), "hari")) {
                                inc(command);
                                if (!strcmp(getcw(), "ini")) {
                                    inc(command);
                                    if (eop(command) == 1) {
                                        exit = 1;
                                    } else {
                                        sendResponse("error", "fix your command!");
                                    }
                                } else {
                                    sendResponse("error", "fix your command!");
                                }
                            } else {
                                sendResponse("error", "fix your command!");
                            }
                        } else {
                            sendResponse("error", "fix your command!");
                        }
                    } else {
                        sendResponse("error", "fix your command!");
                    }
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else {
                sendResponse("error", "fix your command!");
            }
        } else if (!strcmp(getcw(), "JOIN")) {
            inc(command);
            if (!strcmp(getcw(), "users")) {
                inc(command);
                if (!strcmp(getcw(), "skills")) {
                    inc(command);
                    if (!strcmp(getcw(), "languages")) {
                        mergeThreeTable();
                    } else if (eop(command) == 1) {
                        if (eop(command) == 1) {
                            mergeTwoTable("skills");
                        } else {
                            sendResponse("error", "fix your command!");
                        }
                    } else {
                        sendResponse("error", "fix your command!");
                    }
                } else if (!strcmp(getcw(), "languages")) {
                    inc(command);
                    if (eop(command) == 1) {
                        // mergeTwoTable
                        mergeThreeTable();
                    } else if (!strcmp(getcw(), "skills")) {
                        inc(command);
                        if (eop(command) == 1) {
                            mergeTwoTable("languages");
                        } else {
                            sendResponse("error", "fix your command!");
                        }
                    } else {
                        sendResponse("error", "fix your command!");
                    }
                } else {
                    sendResponse("error", "fix your command!");
                }
            } else {
                sendResponse("error", "table not found!");
                sendResponse("error", "The JOIN query must include the `users` table after the JOIN clause.");
            }
        } else if (!strcmp(getcw(), "HELP")) {
            if (eop(command) == 1) {
                helper();
                command[0] = '\0';
            } else {
                sendResponse("error", "fix your command!");
            }
        } else if (!strcmp(getcw(), "CLEAR")) {
            if (eop(command) == 1) {
                printf("\e[1;1H\e[2J");
                art();
                command[0] = '\0';
            } else {
                sendResponse("error", "fix your command!");
            }
        } else {
            sendResponse("error", "Incorrect QUERY, 'HELP$' to show list of guides");
        }
    } while (exit == 0);
        
    printf("Program Stopped\n");
    
    printf("\n");
    printf("Orang Gagal Banyak Alasan, Orang Sukses Banyak Strategi\n");
    printf("Fendy, kamu hanya perlu tenang fokus dan bangun logic sendiri\n");
    printf("Perjalanan masih panjang, ingat janji apa yang kamu ucap ketika keterima di prodi ini\n");
    printf("Guud luck MasFen, bahagiakan dirimu, keluargamu, temanmu, dan lingkunganmu\n");
        
    return 0;
}