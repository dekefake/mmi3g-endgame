/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVcardexchangeObject {
public:
    int value() const __asm__("FUN_083344ac");
    int value_2() const __asm__("FUN_083344bc");
};

class CAddressbookNavi {
public:
    int get12() const __asm__("FUN_085bfcbe");
    int get16() const __asm__("FUN_085bfce0");

private:
    int m_pad0[3];
    int m_12;
    int m_16;
};

class CAddressbookAction {
public:
    CAddressbookAction *self() __asm__("FUN_08879db4");
};

class SVcardexchangeData {
public:
    int get280() const __asm__("FUN_088a0700");
    int get16() const __asm__("FUN_088a0714");

private:
    int m_pad0[4];
    int m_16;
    int m_pad1[65];
    int m_280;
};

class SVcardexchangeData_2 {
public:
    int get4() const __asm__("FUN_088a9308");

private:
    int m_pad0;
    int m_4;
};

class CBase64Encoded {
public:
    int get4() const __asm__("FUN_088a94c2");

private:
    int m_pad0;
    int m_4;
};
int CVcardexchangeObject::value() const
{
    return 0;
}

int CVcardexchangeObject::value_2() const
{
    return 0;
}

int CAddressbookNavi::get12() const
{
    return m_12;
}

int CAddressbookNavi::get16() const
{
    return m_16;
}

CAddressbookAction *CAddressbookAction::self()
{
    return this;
}

int SVcardexchangeData::get280() const
{
    return m_280;
}

int SVcardexchangeData::get16() const
{
    return m_16;
}

int SVcardexchangeData_2::get4() const
{
    return m_4;
}

int CBase64Encoded::get4() const
{
    return m_4;
}
