/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcWindowHandler {
public:
    void setActiveState(int state) __asm__("FUN_080d43e8");

private:
    char m_pad0[336];
    int m_state;
};

class CTmcGuardHandler {
public:
    void doUpdate(int value) __asm__("FUN_09349708");

private:
    char m_pad0[372];
    int m_value;
};

void CTmcWindowHandler::setActiveState(int state)
{
    m_state = state;
}

void CTmcGuardHandler::doUpdate(int value)
{
    m_value = value;
}

class CTmcMessage {
public:
    CTmcMessage *add() __asm__("FUN_080f8278");

    int m_0;
    int m_count;
};

CTmcMessage *CTmcMessage::add()
{
    ++m_count;
    return this;
}
