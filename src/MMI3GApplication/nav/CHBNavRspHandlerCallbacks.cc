/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSDTPChannel {
public:
    void setCallback(void (*callback)()) __asm__("FUN_08e46514");
};

void onSotResponse() __asm__("FUN_08e46fe8");
void onPropRGStrResponse() __asm__("FUN_08e48088");
void onMmiResponse() __asm__("FUN_08e48580");
void onLiQueueResponse() __asm__("FUN_08e48a78");
void onIcbResponse() __asm__("FUN_08e48f70");
void onGrmResponse() __asm__("FUN_08e49468");
void onGrmQueueResponse() __asm__("FUN_08e49960");
void onDtiResponse() __asm__("FUN_08e49e58");

class CHBNavSotRSPHandler {
public:
    void registerCallback() __asm__("FUN_08e46c84");
private:
    char m_pad[16];
    CSDTPChannel *m_channel;
};

void CHBNavSotRSPHandler::registerCallback()
{
    m_channel->setCallback(&onSotResponse);
}

class CHBNavPropRGStrRSPHandler {
public:
    void registerCallback() __asm__("FUN_08e47d24");
private:
    char m_pad[16];
    CSDTPChannel *m_channel;
};

void CHBNavPropRGStrRSPHandler::registerCallback()
{
    m_channel->setCallback(&onPropRGStrResponse);
}

class CHBNavMMIRSPHandler {
public:
    void registerCallback() __asm__("FUN_08e4821c");
private:
    char m_pad[16];
    CSDTPChannel *m_channel;
};

void CHBNavMMIRSPHandler::registerCallback()
{
    m_channel->setCallback(&onMmiResponse);
}

class CHBNavLIQueueHandler {
public:
    void registerCallback() __asm__("FUN_08e48714");
private:
    char m_pad[16];
    CSDTPChannel *m_channel;
};

void CHBNavLIQueueHandler::registerCallback()
{
    m_channel->setCallback(&onLiQueueResponse);
}

class CHBNavICBRSPHandler {
public:
    void registerCallback() __asm__("FUN_08e48c0c");
private:
    char m_pad[16];
    CSDTPChannel *m_channel;
};

void CHBNavICBRSPHandler::registerCallback()
{
    m_channel->setCallback(&onIcbResponse);
}

class CHBNavGRMRSPHandler {
public:
    void registerCallback() __asm__("FUN_08e49104");
private:
    char m_pad[16];
    CSDTPChannel *m_channel;
};

void CHBNavGRMRSPHandler::registerCallback()
{
    m_channel->setCallback(&onGrmResponse);
}

class CHBNavGRMQueueHandler {
public:
    void registerCallback() __asm__("FUN_08e495fc");
private:
    char m_pad[16];
    CSDTPChannel *m_channel;
};

void CHBNavGRMQueueHandler::registerCallback()
{
    m_channel->setCallback(&onGrmQueueResponse);
}

class CHBNavDTIRSPHandler {
public:
    void registerCallback() __asm__("FUN_08e49af4");
private:
    char m_pad[16];
    CSDTPChannel *m_channel;
};

void CHBNavDTIRSPHandler::registerCallback()
{
    m_channel->setCallback(&onDtiResponse);
}

