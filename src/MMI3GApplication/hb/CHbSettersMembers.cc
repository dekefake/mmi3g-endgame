/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBThreadInfo;

class CHBThreadInfo {
public:
    static void setHandler(void (*handler)(void *), void *argument) __asm__("FUN_08082430");
    void (*m_handler)(void *);

    void *m_argument;
};

void defaultHandler(void *) __asm__("FUN_080823d4");

extern CHBThreadInfo s_threadInfo __asm__("d_09a31850");

void CHBThreadInfo::setHandler(void (*handler)(void *), void *argument)
{
    CHBThreadInfo &info = s_threadInfo;
    if (!handler) {
        handler = defaultHandler;
        argument = 0;
    }
    info.m_handler = handler;
    info.m_argument = argument;
}
