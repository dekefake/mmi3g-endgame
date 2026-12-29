/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBParaTag {
public:
    unsigned short currentValue() __asm__("FUN_0809d2a8");

    int m_0;
};

class CPhoneSMSDeleteProperty {
public:
    unsigned short index() __asm__("FUN_09013a78");

    int m_0[89];
    CHBParaTag m_index;
};

class CPhoneSMSReadDetailProperty {
public:
    unsigned short index() __asm__("FUN_09013820");

    int m_0[94];
    CHBParaTag m_index;
};

unsigned short CPhoneSMSReadDetailProperty::index()
{
    return m_index.currentValue();
}

unsigned short CPhoneSMSDeleteProperty::index()
{
    return m_index.currentValue();
}
