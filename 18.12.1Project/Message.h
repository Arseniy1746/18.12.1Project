#pragma once
#include <string>
class Message
{
private:
    std::string _text;
    std::string _sender;
    std::string _receiver;

public:
    std::string getText() const;
    std::string getSender() const;
    std::string getReceiver() const;

    void setText(const std::string& text);
    void setSender(const std::string& sender);
    void setReceiver(const std::string& receiver);
};

