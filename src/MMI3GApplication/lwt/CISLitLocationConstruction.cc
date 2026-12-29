/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CISLitLocationC1Ev=0x0822c3c6 _ZTV21CLwtPoiLocationTarget=0x09423e90 _ZN21CLwtPoiLocationTargetD2Ev=0x0822c488 */

#pragma interface

class CISLitLocation {
public:
    CISLitLocation();

    int m_0;
    short m_4;
};

class CLwtPoiLocationTarget {
public:
    virtual ~CLwtPoiLocationTarget();
};

CISLitLocation::CISLitLocation()
{
    m_0 = -1;
    m_4 = -1;
}

CLwtPoiLocationTarget::~CLwtPoiLocationTarget()
{
}
