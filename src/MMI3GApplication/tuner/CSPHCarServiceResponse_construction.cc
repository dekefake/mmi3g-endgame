/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN12SClampSignalC1Ev=0x0915fcdc _ZN13CCarSubStatusC1Ev=0x0915fb94 _ZN16STunerNosibPartBC1Ev=0x091668e8 _ZN19CCarServiceBaseDataC1Ev=0x0915fd74 _ZN20CCarPresListenerDataC1Ev=0x091667e4 _ZN20CCarServiceBaseData2C1Ev=0x0915fde6 _ZN23CSPHCarServiceResponse2C1ER15CHBOutputStream=0x0916354c _ZN23CSPHCarServiceResponse2C1Ev=0x09163018 _ZN32CSPHCarSuspensionControlResponseC1ER15CHBOutputStream=0x09166004 */
class CHBOutputStream;

class CHBByteList {
public:
    CHBByteList();
    ~CHBByteList();

    char m_data0[16];
};

class CCarSubStatus {
public:
    CCarSubStatus();
    ~CCarSubStatus();

    char m_data0[64];
};

class SClampSignal {
public:
    SClampSignal();
    ~SClampSignal();

    char m_data0[16];
};

class CCarServiceBaseData {
public:
    CCarServiceBaseData();
    ~CCarServiceBaseData();

    char m_data0[20];
};

class CCarServiceBaseData2 {
public:
    CCarServiceBaseData2();
    ~CCarServiceBaseData2();

    char m_data[4];
};

class CSPHCarServiceResponse {
public:
    char m_data0[8];
};

class CSPHCarServiceResponse2 {
public:
    CSPHCarServiceResponse2();
    CSPHCarServiceResponse2(CHBOutputStream &stream);

    CSPHCarServiceResponse m_0;
    CHBByteList m_8;
    CCarSubStatus m_24;
    SClampSignal m_88;
    CCarServiceBaseData m_104;
    CCarServiceBaseData2 m_124;
};

class CCarPresListenerData {
public:
    CCarPresListenerData();
    ~CCarPresListenerData();

    char m_data0[92];
};

class STunerNosibPartB {
public:
    STunerNosibPartB();
    ~STunerNosibPartB();

    char m_data[4];
};

class CSPHCarSuspensionControlResponse {
public:
    CSPHCarSuspensionControlResponse(CHBOutputStream &stream);

    CCarPresListenerData m_0;
    STunerNosibPartB m_92;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHCarServiceResponse &value) __asm__("FUN_091633c4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CCarPresListenerData &value) __asm__("FUN_09165efc");

CSPHCarServiceResponse2::CSPHCarServiceResponse2()
{
}

CSPHCarServiceResponse2::CSPHCarServiceResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}

CSPHCarSuspensionControlResponse::CSPHCarSuspensionControlResponse(CHBOutputStream &stream)
{
    stream << m_0;
}
