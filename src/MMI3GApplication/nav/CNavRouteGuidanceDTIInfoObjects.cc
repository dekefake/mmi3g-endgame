/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CNavRouteGuidanceDTIInfo=0x09414e10 _ZN11CMostHandleD1Ev=0x08defd54 _ZN13SDistanceTimeD1Ev=0x081cfcac _ZN15SDistanceTimeExD1Ev=0x081cfd3a _ZN14CMrdRingReaderD2Ev=0x08e45ee4 _ZN24CNavRouteGuidanceDTIInfoD0Ev=0x081f0370 _ZdlPv=0x0807e414 */

#pragma interface

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CMrdRingReader {
public:
    virtual ~CMrdRingReader();

    int m_4[3];
};

class SDistanceTime {
public:
    ~SDistanceTime();

    short m_0;
};

class SDistanceTimeEx {
public:
    ~SDistanceTimeEx();

    int m_0;
};

class CNavRouteGuidanceDTIInfo : public CMrdRingReader {
public:
    virtual ~CNavRouteGuidanceDTIInfo();
    void setNotification(int isStopped) __asm__("FUN_081f0300");

private:
    SDistanceTimeEx m_16;
    int m_20[3];
    SDistanceTime m_32;
    short m_34[4];
    SDistanceTime m_42;
    int m_44[2];
    CMostHandle m_52;
};

CNavRouteGuidanceDTIInfo::~CNavRouteGuidanceDTIInfo()
{
    setNotification(1);
}
