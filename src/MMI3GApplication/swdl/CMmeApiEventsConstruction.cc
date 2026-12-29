/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CMmeApiEvents=0x09947aa4 _ZN13CMmeApiEventsC1Ev=0x08f9cd0c _ZN13CMmeApiEventsD1Ev=0x08f9cd48 */

#pragma interface

class CMmeApiEventsData {
public:
    int m_0;
};

class CMmeApiEvents {
public:
    CMmeApiEvents();
    virtual ~CMmeApiEvents();
    void close() __asm__("FUN_08f9cd34");

private:
    int m_4;
    int m_8;
    CMmeApiEventsData m_sigEvent;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CMmeApiEvents::CMmeApiEvents()
{
    m_4 = 0;
    m_8 = 0;
    hbMemset(&m_sigEvent, 0, 16);
}

CMmeApiEvents::~CMmeApiEvents()
{
    close();
}
