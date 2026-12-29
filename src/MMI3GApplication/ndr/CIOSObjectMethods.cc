/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CIOSObject;

class CValue {
public:
    int reset(short type) __asm__("FUN_08f52f84");

    int m_0;
};

class TList2 {
public:
    int removeAll(CIOSObject *object, int argument) __asm__("FUN_08f58cc8");

    int m_0;
};

class CIOSObject {
public:
    int mode() __asm__("FUN_08f575d0");
    int reconstruct(const CValue &value) __asm__("FUN_08f575e2");
    CValue &value(int id) __asm__("FUN_08f58c60");
    void removeListener(CIOSObject *listener, int argument) __asm__("FUN_08f58d6c");
    int assign(const CValue &value, int mode) __asm__("FUN_08f5906c");
    int updateInternal(const CValue &value, int id) __asm__("FUN_08f590cc");
    int update(const CValue &value, int id) __asm__("FUN_08f590e4");
    void setChanged() __asm__("FUN_08f59118");
    void invalidate() __asm__("FUN_08f59144");

    int m_0;
    TList2 m_4;
    int m_8[19];
    CValue m_value;
    int m_88[3];
    int m_mode;
    int m_104;
};

class CLibResMgr {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual int v2(const char *name) = 0;
    int openNotification(const char *name) __asm__("FUN_08f55990");
};

int CLibResMgr::openNotification(const char *name)
{
    return v2(name);
}

int CIOSObject::mode()
{
    return m_mode;
}

int CIOSObject::reconstruct(const CValue &value)
{
    return 1;
}

CValue &CIOSObject::value(int id)
{
    return m_value;
}

void CIOSObject::removeListener(CIOSObject *listener, int argument)
{
    m_4.removeAll(listener, argument);
}

int CIOSObject::updateInternal(const CValue &value, int id)
{
    return assign(value, 2);
}

int CIOSObject::update(const CValue &value, int id)
{
    return assign(value, 1);
}

void CIOSObject::setChanged()
{
    m_104 = 1;
}

void CIOSObject::invalidate()
{
    m_value.reset(0);
    m_104 = 1;
}
