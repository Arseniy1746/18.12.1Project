#include "Message.h"
class Message
{
private:
    std::string _text;
    std::string _sender;
    std::string _receiver;

public:
    std::string getText() const
    {
        return _text; 
    }
    std::string getSender() const
    {
        return _sender; 
    }
    std::string getReceiver() const
    {
        return _receiver; 
    }

    void setText(const std::string& text) { _text = text; }
    void setSender(const std::string& sender) { _sender = sender; }
    void setReceiver(const std::string& receiver) { _receiver = receiver; }
};