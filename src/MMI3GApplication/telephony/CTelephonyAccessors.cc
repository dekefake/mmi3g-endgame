/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CPhonePart5;
class CPhonePart5Count;
class CPhonebookDeviceClient;
class CPhonebookDownloadCtrl;
class CPhonemeTable;
class CSmsJobQueue;
class CSmsPdu;

class CPhonemeTable {
public:
    unsigned textSize() const __asm__("FUN_08301134");

    int m_0[2];
    int m_8;
};

class CSmsJobQueue {
public:
    bool isState() __asm__("FUN_0896e560");

    int m_0;
};

class CPhonePart5Count {
public:
    int value() const { return m_value; }

    int m_value;
};

class CPhonePart5 {
public:
    int value() __asm__("FUN_0897c2f4");

    int m_0[30];
    CPhonePart5Count m_120;
};

class CPhonebookDownloadCtrl {
public:
    CPhonebookDeviceClient *getClient() __asm__("FUN_089a2636");

    int m_0[60];
    CPhonebookDeviceClient *m_240;
};

class CSmsPdu {
public:
    int vff4() __asm__("FUN_08f789fa");

    int m_0[128];
    int m_512;
};

unsigned CPhonemeTable::textSize() const
{
    return m_8 << 2;
}

bool CSmsJobQueue::isState()
{
    return !m_0;
}

int CPhonePart5::value()
{
    return m_120.value();
}

CPhonebookDeviceClient *CPhonebookDownloadCtrl::getClient()
{
    return m_240;
}

int CSmsPdu::vff4()
{
    return m_512;
}
