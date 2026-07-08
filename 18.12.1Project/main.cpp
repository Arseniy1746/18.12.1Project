#include <iostream>
#include <string>
#include <fstream>
#include "User.h"
#include "Message.h"
#include <vector>
#include <filesystem>

using namespace std;
namespace fs = std::filesystem;

// Сохранение пользователей
void saveUsers(const vector<User>& users, const string& filename)
{
    ofstream file(filename);

    if (!file)
    {
        cout << "Ошибка открытия файла " << filename << endl;
        return;
    }

    for (const auto& user : users)
    {
        file << user.getName() << '\n'
            << user.getLogin() << '\n'
            << user.getPass() << '\n';
    }

    file.close();

    // Доступ только владельцу
    fs::permissions(
        filename,
        fs::perms::owner_read | fs::perms::owner_write,
        fs::perm_options::replace
    );
}

// Загрузка пользователей
vector<User> loadUsers(const string& filename)
{
    vector<User> users;
    ifstream file(filename);

    if (!file)
        return users;

    User user;
    string name, login, pass;

    while (getline(file, name))
    {
        getline(file, login);
        getline(file, pass);

        user.setName(name);
        user.setLogin(login);
        user.setPass(pass);
        users.push_back(user);
    }

    return users;
}

// Сохранение сообщений
void saveMessages(const vector<Message>& messages, const string& filename)
{
    ofstream file(filename);

    if (!file)
    {
        cout << "Ошибка открытия файла " << filename << endl;
        return;
    }

    for (const auto& msg : messages)
    {
        file << msg.getText() << '\n'
            << msg.getSender() << '\n'
            << msg.getReceiver() << '\n';
    }

    file.close();

    // Доступ только владельцу
    fs::permissions(
        filename,
        fs::perms::owner_read | fs::perms::owner_write,
        fs::perm_options::replace
    );
}

// Загрузка сообщений
vector<Message> loadMessages(const string& filename)
{
    vector<Message> messages;
    ifstream file(filename);

    if (!file)
        return messages;

    Message msg;
    string text, sender, receiver;

    while (getline(file, text))
    {
        getline(file, sender);
        getline(file, receiver);

        msg.setText(text);
        msg.setSender(sender);
        msg.setReceiver(receiver);
        messages.push_back(msg);
    }
    return messages;
}

int main()
{
    vector<User> users;
    {
        User u1, u2;
        u1.setName("Сайфер");
        u1.setLogin("zombistandoff320");
        u1.setPass("20072007");

        u2.setName("Стрэй");
        u2.setLogin("streyfnemojornu");
        u2.setPass("qwerty");

        users = {u1, u2};
    }

    vector<Message> messages;
    {
        Message m1, m2, m3;
        m1.setText("Ку когда дифф зачет?");
        m1.setSender("Сайфер");
        m1.setReceiver("Стрэй");

        m2.setText("10 числа...");
        m2.setSender("Стрэй");
        m2.setReceiver("Сайфкер");

        m3.setText("Ещё посидим..");
        m3.setSender("Сайфер");
        m3.setReceiver("Стрэй");


        messages = {m1, m2, m3};
    }

    // Сохраняем данные
    saveUsers(users, "users.txt");
    saveMessages(messages, "messages.txt");

    // Загружаем данные
    vector<User> loadedUsers = loadUsers("users.txt");
    vector<Message> loadedMessages = loadMessages("messages.txt");

    //Вывод пользователей
    cout << "Пользователи:" << endl;
    for (const auto& user : loadedUsers)
    {
        cout << "Имя: " << user.getName()
            << ", Логин: " << user.getLogin()
            << ", Пароль: " << user.getPass() << endl;
    }

    //Вывод сообщений
    cout << endl << "Сообщения:" <<endl;
    for (const auto& msg : loadedMessages)
    {
        cout << msg.getSender() << " -> " << msg.getReceiver()
            << ": " << msg.getText() << endl;
    }
    return 0;
}