/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CLILocationListD1Ev=0x08e596e8 _ZN15CLILocationListC1EP15SLILocationList=0x08e598fc */
#pragma interface

class CHBMessageAddress;
class CLILocationList;
class SLILocationList;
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
    virtual void v19();
    virtual void v20();
    virtual void v21(CHBMessageAddress *, CLILocationList *);
};

class CSNCNavLocationInputImplBase {
public:
    virtual void update();

    int m_pad[4];
};

class CSNCNavLocationInputImpl : public CSNCNavLocationInputImplBase, public CSNCNavLocationInputImplListener {
public:
    void readLI_GetNavDestination(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081e19c8");
    void readLI_LocationDescriptionTransform(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081e1a0c");
};

class CLILocationList {
public:
    ~CLILocationList();
    CLILocationList(SLILocationList *);

    int m_pad[14];
};

class SLILocationList {
public:
};

class SNavCoreMessage {
public:
    int m_pad[2];
    SLILocationList m_liLocationList;
};

void CSNCNavLocationInputImpl::readLI_GetNavDestination(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CLILocationList liLocationList(&navCoreMessage->m_liLocationList);
    v21(&messageAddress, &liLocationList);
}

void CSNCNavLocationInputImpl::readLI_LocationDescriptionTransform(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CLILocationList liLocationList(&navCoreMessage->m_liLocationList);
    v21(&messageAddress, &liLocationList);
}
