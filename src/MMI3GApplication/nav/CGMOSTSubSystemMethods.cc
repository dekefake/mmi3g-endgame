/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMostReceivedEvent;

class CHBMOSTMsgDispatcher {
public:
    void processExternalMessage(const CHBMostReceivedEvent &event) __asm__("FUN_08ddb584");

    int m_0;
};

class CGMOSTSubSystem {
public:
    void processExternalMessage(const CHBMostReceivedEvent &event) __asm__("FUN_08dd4f48");

private:
    int m_0[395];
    CHBMOSTMsgDispatcher m_1580;
};

void CGMOSTSubSystem::processExternalMessage(const CHBMostReceivedEvent &event)
{
    m_1580.processExternalMessage(event);
}
