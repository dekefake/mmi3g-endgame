/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBClientProxy {
public:
    void removeAll() __asm__("FUN_08097af4");

    int m_0;
};

class SPhonebookDeviceBlockData {
public:
    int m_0;
};

class CPhonebookDeviceBlock {
public:
    SPhonebookDeviceBlockData *vf08() __asm__("FUN_09008d4c");
    SPhonebookDeviceBlockData *vf0c() __asm__("FUN_09008d60");
    SPhonebookDeviceBlockData *vf10() __asm__("FUN_09008d74");
    SPhonebookDeviceBlockData *vf18() __asm__("FUN_09008d88");
    SPhonebookDeviceBlockData *vf14() __asm__("FUN_09008d9c");
    SPhonebookDeviceBlockData *vf1c() __asm__("FUN_09008db0");
    SPhonebookDeviceBlockData *vf20() __asm__("FUN_09008dc4");

    int m_0[1558];
    SPhonebookDeviceBlockData m_6232;
    int m_6236[129];
    SPhonebookDeviceBlockData m_6752;
    int m_6756[112];
    SPhonebookDeviceBlockData m_7204;
    int m_7208[118];
    SPhonebookDeviceBlockData m_7680;
    int m_7684[100];
    SPhonebookDeviceBlockData m_8084;
    int m_8088[118];
    SPhonebookDeviceBlockData m_8560;
    int m_8564[97];
    SPhonebookDeviceBlockData m_8952;
};

class CPhonebookFunction700 {
public:
    void removeAll() __asm__("FUN_0900899c");

    int m_0[129];
    CHBClientProxy m_516;
};

void CPhonebookFunction700::removeAll()
{
    m_516.removeAll();
}

SPhonebookDeviceBlockData *CPhonebookDeviceBlock::vf08()
{
    return &m_6232;
}

SPhonebookDeviceBlockData *CPhonebookDeviceBlock::vf0c()
{
    return &m_6752;
}

SPhonebookDeviceBlockData *CPhonebookDeviceBlock::vf10()
{
    return &m_7204;
}

SPhonebookDeviceBlockData *CPhonebookDeviceBlock::vf18()
{
    return &m_7680;
}

SPhonebookDeviceBlockData *CPhonebookDeviceBlock::vf14()
{
    return &m_8084;
}

SPhonebookDeviceBlockData *CPhonebookDeviceBlock::vf1c()
{
    return &m_8560;
}

SPhonebookDeviceBlockData *CPhonebookDeviceBlock::vf20()
{
    return &m_8952;
}
