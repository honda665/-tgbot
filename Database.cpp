#include "Database.h"
#include <iostream>

Database::Database(const std::string& filename) {
    if (sqlite3_open(filename.c_str(), &db) != SQLITE_OK) {
        std::cerr << "Can't open database\n";
    }
}

Database::~Database() {
    sqlite3_close(db);
}

void Database::createUsersTable() {
    /*const char* sql =
        "CREATE TABLE IF NOT EXISTS users ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "telegram_id INTEGER UNIQUE);";

    char* errMsg = nullptr;

    if (sqlite3_exec(db, sql, nullptr, nullptr, &errMsg) != SQLITE_OK) {
        std::cerr << "SQL error: " << errMsg << std::endl;
        sqlite3_free(errMsg);*/
    }
    
    sqlite3_stmt* stmt;
    sqlite3_prepare_v2(db,
        "INSERT OR IGNORE INTO users (telegram_id) VALUES (?);",
        -1,
        &stmt,
        nullptr);

    sqlite3_bind_int64(stmt, 1, telegramId);

    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
    sql
}

void Database::addUser(int64_t telegramId) {
    std::string sql =
        "INSERT OR IGNORE INTO users (telegram_id) VALUES (" +
        std::to_string(telegramId) + ");";

    char* errMsg = nullptr;

    if (sqlite3_exec(db, sql.c_str(), nullptr, nullptr, &errMsg) != SQLITE_OK) {
        std::cerr << "SQL error: " << errMsg << std::endl;
        sqlite3_free(errMsg);
    }


    sqlite3_stmt* stmt;
    sqlite3_prepare_v2(db,
        "INSERT OR IGNORE INTO users (telegram_id) VALUES (?);",
        -1,
        &stmt,
        nullptr);

    sqlite3_bind_int64(stmt, 1, telegramId);

    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}


//sqlite3_stmt* stmt;
//sqlite3_prepare_v2(db,
//    "INSERT OR IGNORE INTO users (telegram_id) VALUES (?);",
//    -1,
//    &stmt,
//    nullptr);
//
//sqlite3_bind_int64(stmt, 1, telegramId);
//
//sqlite3_step(stmt);
//sqlite3_finalize(stmt);
