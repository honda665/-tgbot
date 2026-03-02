#include "handlers.h"

void registerCommandHandlers(TgBot::Bot& bot) {

    bot.getEvents().onCommand("start", [&bot](TgBot::Message::Ptr message) {

        TgBot::InlineKeyboardMarkup::Ptr keyboard(
            new TgBot::InlineKeyboardMarkup
        );

        auto button = TgBot::InlineKeyboardButton::Ptr(
            new TgBot::InlineKeyboardButton
        );

        auto btnProfile = TgBot::InlineKeyboardButton::Ptr(
            new TgBot::InlineKeyboardButton
        );
        btnProfile->text = "Профиль";
        btnProfile->callbackData = "menu_profile";

        auto btnHelp = TgBot::InlineKeyboardButton::Ptr(
            new TgBot::InlineKeyboardButton
        );
        btnHelp->text = "Помощь";
        btnHelp->callbackData = "menu_help";

        button->text = "Нажми меня";
        button->callbackData = "btn_click";

        keyboard->inlineKeyboard = {
            { button }, { btnProfile, btnHelp }
        };

        bot.getApi().sendMessage(
            message->chat->id,
            "Выбери действие:",
            false, 0, keyboard
        );
        });
}

void registerCallbackHandlers(TgBot::Bot& bot) {

    bot.getEvents().onCallbackQuery([&bot](TgBot::CallbackQuery::Ptr query) {

        if (query->data == "btn_click") {
            bot.getApi().sendMessage(
                query->message->chat->id,
                "Кнопка нажата! 🎉"
            );
        }else if (query->data == "menu_profile") {
            showProfile(bot, query);
        }else if (query->data == "menu_back") {
            showMainMenu(bot, query);
        }
        else if (query->data == "menu_help") {

        }
        });
}

void registerMessageHandlers(TgBot::Bot& bot) {

    bot.getEvents().onAnyMessage([&bot](TgBot::Message::Ptr message) {

        if (message->text.empty()) return;
        if (message->text[0] == '/') return;

        bot.getApi().sendMessage(
            message->chat->id,
            "Ты написал: " + message->text
        );
        });
}

void showMainMenu(TgBot::Bot& bot, TgBot::CallbackQuery::Ptr query) {

    TgBot::InlineKeyboardMarkup::Ptr keyboard(
        new TgBot::InlineKeyboardMarkup
    );

    auto btnProfile = TgBot::InlineKeyboardButton::Ptr(
        new TgBot::InlineKeyboardButton
    );
    btnProfile->text = "Профиль";
    btnProfile->callbackData = "menu_profile";

    auto btnHelp = TgBot::InlineKeyboardButton::Ptr(
        new TgBot::InlineKeyboardButton
    );
    btnHelp->text = "Помощь";
    btnHelp->callbackData = "menu_help";

    auto button = TgBot::InlineKeyboardButton::Ptr(
        new TgBot::InlineKeyboardButton
    );
    button->text = "Нажми меня";
    button->callbackData = "btn_click";

    keyboard->inlineKeyboard = {
        { button},
        { btnProfile, btnHelp }
    };

    bot.getApi().editMessageText(
        "Главное меню:",
        query->message->chat->id,
        query->message->messageId,
        "",
        "",
        nullptr,
        keyboard
    );
}

void showProfile(TgBot::Bot& bot, TgBot::CallbackQuery::Ptr query) {

    TgBot::InlineKeyboardMarkup::Ptr keyboard(
        new TgBot::InlineKeyboardMarkup
    );

    auto btnBack = TgBot::InlineKeyboardButton::Ptr(
        new TgBot::InlineKeyboardButton
    );
    btnBack->text = "Назад";
    btnBack->callbackData = "menu_back";


    

    keyboard->inlineKeyboard = {
        { btnBack }
    };

    bot.getApi().editMessageText(
        "Это твой профиль 👤",
        query->message->chat->id,
        query->message->messageId,
        "",
        "",
        nullptr,
        keyboard
    );
}
