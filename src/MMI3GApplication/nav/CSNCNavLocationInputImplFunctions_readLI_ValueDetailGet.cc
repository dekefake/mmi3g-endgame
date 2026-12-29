/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CLILocationListD1Ev=0x08e596e8 _ZN15CLILocationListC1EPKi=0x08e59a98 */
#pragma interface

class CHBMessageAddress;
class CLILocationList;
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
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25(CHBMessageAddress *, CLILocationList *);
};

class CSNCNavLocationInputImplBase {
public:
    virtual void update();

    int m_pad[4];
};

class CSNCNavLocationInputImpl : public CSNCNavLocationInputImplBase, public CSNCNavLocationInputImplListener {
public:
    void readLI_ValueDetailGet(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081e1a50");
};

class CLILocationList {
public:
    ~CLILocationList();
    CLILocationList(const int *);

    int m_pad[14];
};

class SNavCoreMessage {
public:
    int m_pad[2];
    int m_value;
};

void CSNCNavLocationInputImpl::readLI_ValueDetailGet(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CLILocationList liLocationList(&navCoreMessage->m_value);
    v25(&messageAddress, &liLocationList);
}
