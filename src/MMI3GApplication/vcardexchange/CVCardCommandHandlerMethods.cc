/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAddressbookEntry;
class CVCardCommandHandlerData;

class CVCardCommandHandler {
public:
    void getEntry(const CAddressbookEntry &entry) __asm__("FUN_088a9940");
    void ansDeleteUSBFileNames(int ok) __asm__("FUN_088a9968");
    void ansMoveFromBtInbox(int ok) __asm__("FUN_088a9b64");

private:
    int m_0[8];
    CVCardCommandHandlerData *m_32;
};

class CVCardCommandHandlerData {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    void getEntry(const CAddressbookEntry &entry) __asm__("FUN_0888af14");
};

void CVCardCommandHandler::getEntry(const CAddressbookEntry &entry)
{
    m_32->getEntry(entry);
    m_32->v14();
}

void CVCardCommandHandler::ansDeleteUSBFileNames(int ok)
{
}

void CVCardCommandHandler::ansMoveFromBtInbox(int ok)
{
}
