/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SExclusiveActionHandlerData;

class CExclusiveActionHandlerData {
public:
    void trigger() __asm__("FUN_0834cf5c");

    int m_0;
};

class CGExclusiveActionHandler {
public:
    void vf0c() __asm__("FUN_08361d30");

private:
    int m_0[2];
    SExclusiveActionHandlerData *m_8;
};

class SExclusiveActionHandlerData {
public:
    int m_0[579];
    CExclusiveActionHandlerData m_2316;
};

void CGExclusiveActionHandler::vf0c()
{
    m_8->m_2316.trigger();
}
