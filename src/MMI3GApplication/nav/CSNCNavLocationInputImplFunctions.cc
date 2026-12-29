/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CNavTextC1EPvii=0x081b0848 _ZN8CNavTextD1Ev=0x081b086c */
#pragma interface

class CHBMessageAddress;
class CNavText;
class SNavCoreMessage;

class CSNCNavLocationInputImplListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19(CHBMessageAddress *, CNavText *);
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29(CHBMessageAddress *, CNavText *);
};

class CSNCNavLocationInputImplBase {
public:
    virtual void update();

    int m_pad[4];
};

class CSNCNavLocationInputImpl : public CSNCNavLocationInputImplBase, public CSNCNavLocationInputImplListener {
public:
    void readSDS_PrepareList(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081e1724");
    void readLI_SelectionCriteriaDescription(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081e1774");
};

class CNavText {
public:
    CNavText(void *, int, int);
    ~CNavText();

    int m_pad[2];
};

class SNavCoreMessage {
public:
    int m_pad[2];
    int m_value;
};

extern int g_value __asm__("d_09a328e4");

void CSNCNavLocationInputImpl::readSDS_PrepareList(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CNavText navText(&navCoreMessage->m_value, g_value, 0);
    v29(&messageAddress, &navText);
}

void CSNCNavLocationInputImpl::readLI_SelectionCriteriaDescription(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CNavText navText(&navCoreMessage->m_value, g_value, 0);
    v19(&messageAddress, &navText);
}
