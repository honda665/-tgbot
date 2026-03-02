#include <tgbot/tgbot.h>
#include <iostream>
#include "handlers.h"
#include <sqlite3.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);



    TgBot::Bot bot("8495870122:AAGV5ThNOggfdHNkbQwgba3J4yJJuC6W2pc");

    registerCommandHandlers(bot);
    registerCallbackHandlers(bot);
    registerMessageHandlers(bot);

    try {
        std::cout << "Bot started..." << std::endl;
        TgBot::TgLongPoll longPoll(bot);

        while (true) {
            longPoll.start();
        }
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}



//sqlite3* db;

//if (sqlite3_open("bot.db", &db)) {
//    std::cerr << "Can't open database\n";
//    return 1;
//}

//const char* sql =
//    "CREATE TABLE IF NOT EXISTS users ("
//    "id INTEGER PRIMARY KEY AUTOINCREMENT,"
//    "telegram_id INTEGER UNIQUE"
//    ");";

//char* errMsg = nullptr;

//if (sqlite3_exec(db, sql, nullptr, nullptr, &errMsg) != SQLITE_OK) {
//    std::cerr << "SQL error: " << errMsg << std::endl;
//    sqlite3_free(errMsg);
//}

//sqlite3_close(db);
//std::cout << "Database initialized\n";
