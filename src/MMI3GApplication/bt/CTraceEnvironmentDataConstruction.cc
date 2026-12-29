/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CTraceEnvironmentData=0x093d4818 _ZN9CIODeviceD1Ev=0x0807ff4c _ZN12CTraceObjectD2Ev=0x0807955c _ZN21CTraceEnvironmentDataD1Ev=0x0806d218 */

#pragma interface

class CIODevice {
public:
    ~CIODevice();
    bool close() __asm__("FUN_0808001c");

    int m_0;
};

class CTraceObject {
public:
    virtual ~CTraceObject();

    int m_4;
};

class CTraceEnvironmentData : public CTraceObject {
public:
    virtual ~CTraceEnvironmentData();
    void close() __asm__("FUN_0806d108");

private:
    CIODevice m_8;
    int m_12[2];
    int m_20;
};

CTraceEnvironmentData::~CTraceEnvironmentData()
{
    m_8.close();
    close();
    m_20 = 0;
}
