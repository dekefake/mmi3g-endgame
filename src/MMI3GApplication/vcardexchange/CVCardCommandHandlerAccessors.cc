/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVCardCommandHandlerData;
class CVCardFileNames;

class CVCardCommandHandler {
public:
    void setUSBFileNames(const CVCardFileNames &names) __asm__("FUN_088a9844");
    void setSdCardLeftFileNames(const CVCardFileNames &names) __asm__("FUN_088a9870");
    void setSdCardRightFileNames(const CVCardFileNames &names) __asm__("FUN_088a989c");

private:
    int m_0[2];
    CVCardCommandHandlerData *m_8;
    CVCardCommandHandlerData *m_12;
    CVCardCommandHandlerData *m_16;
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
    void setUSBFileNames(int value7, const CVCardFileNames &names) __asm__("FUN_088ab2fc");
};

void CVCardCommandHandler::setUSBFileNames(const CVCardFileNames &names)
{
    m_8->setUSBFileNames(7, names);
    m_8->v14();
}

void CVCardCommandHandler::setSdCardLeftFileNames(const CVCardFileNames &names)
{
    m_12->setUSBFileNames(8, names);
    m_12->v14();
}

void CVCardCommandHandler::setSdCardRightFileNames(const CVCardFileNames &names)
{
    m_16->setUSBFileNames(9, names);
    m_16->v14();
}
