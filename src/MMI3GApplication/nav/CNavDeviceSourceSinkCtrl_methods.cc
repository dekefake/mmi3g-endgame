/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN6SData4C1ERK5SDataRK13CSpeechSource=0x081c3ff4 */
class SData3;
class SData;

class SData2 {
public:
    char m_data0[352];
};

class CNavDeviceSourceSinkCtrl {
public:
    void doActivate() __asm__("FUN_081c3d40");
    void doDeactivate() __asm__("FUN_081c3dac");

    char m_unused0[128];
    SData2 m_128;
    SData3 *m_480;
};

class CHBNetworkMasterProperty {
public:
    int registerClient(SData2 *) __asm__("FUN_08099e90");
    int registerClient2(SData2 *) __asm__("FUN_0809a75c");

    char m_data0[404];
};

class SData3 {
public:
    char m_unused0[5060];
    CHBNetworkMasterProperty m_5060;
    CHBNetworkMasterProperty m_5464;
};

class CSpeechSource {
public:
    int store(const CSpeechSource &) __asm__("FUN_081c3cec");

    char m_data[4];
};

class SData4 {
public:
    SData4(const SData &data, const CSpeechSource &speechSource);

    signed char m_0;
    char m_unused1[3];
    CSpeechSource m_4;
};

class SData {
public:
    signed char m_0;
};

void CNavDeviceSourceSinkCtrl::doActivate()
{
    m_480->m_5060.registerClient(&m_128);
    m_480->m_5464.registerClient(&m_128);
}

void CNavDeviceSourceSinkCtrl::doDeactivate()
{
    m_480->m_5060.registerClient2(&m_128);
    m_480->m_5464.registerClient2(&m_128);
}

SData4::SData4(const SData &data, const CSpeechSource &speechSource)
    : m_0(data.m_0)
{
    m_4.store(speechSource);
}
