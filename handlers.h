#pragma once
#include <tgbot/tgbot.h>

void registerCommandHandlers(TgBot::Bot& bot);
void registerCallbackHandlers(TgBot::Bot& bot);
void registerMessageHandlers(TgBot::Bot& bot);
void showMainMenu(TgBot::Bot& bot, TgBot::CallbackQuery::Ptr query);
void showProfile(TgBot::Bot& bot, TgBot::CallbackQuery::Ptr query);