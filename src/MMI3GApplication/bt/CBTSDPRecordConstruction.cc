/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CBTDeviceC2Ev=0x08f6e750 _ZN10CHistItem0C1Ev=0x08489164 _ZN9CBTDeviceD2Ev=0x08f6e730 _ZN10CHistItem0D1Ev=0x08489188 _ZN12CBTSDPRecordC1Ev=0x08489208 _ZN12CBTSDPRecordD1Ev=0x08489250 */

class CBTDevice {
public:
    CBTDevice();
    ~CBTDevice();

    int m_0[5];
};

class CBTSDPRecord {
public:
    CBTSDPRecord();
    ~CBTSDPRecord();

    short m_0;
    short m_2;
    int m_4;
};

class CHistItem0 : public CBTDevice {
public:
    CHistItem0();
    ~CHistItem0();

    short m_20;
};

CHistItem0::CHistItem0()
{
    m_20 = 0;
}

CHistItem0::~CHistItem0()
{
}

CBTSDPRecord::CBTSDPRecord()
{
    m_0 = 0;
    m_4 = 0;
}

CBTSDPRecord::~CBTSDPRecord()
{
}
