/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN11SDeviceInfoC1Ev=0x09194564 _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN21CSPHMOSTInfoResponse2C1ER15CHBOutputStream=0x09195f2c _ZN21CSPHMOSTInfoResponse2C1Ev=0x09195bf8 */
class CHBOutputStream;

class SDeviceInfo {
public:
    SDeviceInfo();
    ~SDeviceInfo();

    char m_data0[16];
};

class CHBByteList {
public:
    CHBByteList();
    ~CHBByteList();

    char m_data0[16];
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();
    ~CGTmcEventCodeList();

    char m_data[4];
};

class CSPHMOSTInfoResponse {
public:
    char m_data0[8];
};

class CSPHMOSTInfoResponse2 {
public:
    CSPHMOSTInfoResponse2();
    CSPHMOSTInfoResponse2(CHBOutputStream &stream);

    CSPHMOSTInfoResponse m_0;
    SDeviceInfo m_8;
    CHBByteList m_24;
    CGTmcEventCodeList m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHMOSTInfoResponse &value) __asm__("FUN_09195e58");

CSPHMOSTInfoResponse2::CSPHMOSTInfoResponse2()
{
}

CSPHMOSTInfoResponse2::CSPHMOSTInfoResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}
