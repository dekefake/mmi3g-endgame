/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CTunerPropertiesC1EP18CGAMFMTunerDevCtrl=0x08363f74 _ZN18CSPHTVTunerRequestC1ER14CHBInputStream=0x091c358c _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CTunerPropertiesBaseC2Ev=0x0844683c _ZTV16CTunerProperties=0x09493fe0 */
#include "CHBString.h"

#pragma interface

class CGAMFMTunerDevCtrl;
class CHBInputStream;
class CPersistenceIntArray;
class CSPHTVTunerRequest;
class CTunerProperties;
class CTunerPropertiesBase;

class CTunerPropertiesBase {
public:
    CTunerPropertiesBase();
    virtual ~CTunerPropertiesBase();
};

class CTunerProperties : public CTunerPropertiesBase {
public:
    virtual ~CTunerProperties();
    CTunerProperties(CGAMFMTunerDevCtrl *amfmTunerDevCtrl);
    void setAvailable(unsigned char available) __asm__("FUN_084475ac");

    int m_4[158];
    CGAMFMTunerDevCtrl *m_636;
    CHBString m_640;
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
};

class CSPHTVTunerRequest {
public:
    CSPHTVTunerRequest(CHBInputStream &stream);

    int m_0[12];
    CPersistenceIntArray m_48;
};

class CHBInputStream {
public:
    int doCSPHTVTunerRequest(CSPHTVTunerRequest *) __asm__("FUN_091c3448");
};

CTunerProperties::CTunerProperties(CGAMFMTunerDevCtrl *amfmTunerDevCtrl)
    : m_636(amfmTunerDevCtrl)
{
    setAvailable(0);
}

CSPHTVTunerRequest::CSPHTVTunerRequest(CHBInputStream &stream)
{
    stream.doCSPHTVTunerRequest(this);
}
