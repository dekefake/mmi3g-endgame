
class CHBMessage {
public:
    virtual ~CHBMessage();
    virtual void *cast(const void *type);
};

void *castMessage(CHBMessage *message, const void *type) __asm__("FUN_080628e4");

void *castMessage(CHBMessage *message, const void *type)
{
    return message->cast(type);
}
