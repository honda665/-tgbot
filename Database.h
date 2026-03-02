#pragma once
#include <sqlite3.h>
#include <string>

class Database {
public:
    Database(const std::string& filename);
    ~Database();

    void createUsersTable();
    void addUser(int64_t telegramId);

private:
    sqlite3* db;
};
