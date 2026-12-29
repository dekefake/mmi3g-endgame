/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGTmcEventCodeListD2Ev=0x080624a4 _ZN16CHBQueueNotifierD1Ev=0x0806b79c */

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0[4];
};

class CHBQueueNotifier : public CGTmcEventCodeList {
public:
    ~CHBQueueNotifier();
    bool close(unsigned short &id) __asm__("FUN_0806b58c");
    bool closeAll() __asm__("FUN_0806b734");

private:
    unsigned short m_16;
    unsigned short m_18;
    unsigned short m_20;
    unsigned short m_22;
    unsigned short m_24;
    unsigned short m_26;
};

CHBQueueNotifier::~CHBQueueNotifier()
{
    closeAll();
    close(m_22);
    close(m_20);
    close(m_18);
    close(m_16);
    close(m_26);
    close(m_24);
}
