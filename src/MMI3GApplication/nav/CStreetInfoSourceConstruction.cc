/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CStreetInfoSource=0x09485d90 _ZN21CStreetInfoSourceBaseD2Ev=0x08304770 _ZN17CStreetInfoSourceD0Ev=0x0830441c _ZdlPv=0x0807e414 */

#pragma interface

class CStreetInfoSourceBase {
public:
    virtual ~CStreetInfoSourceBase();
};

class CStreetInfoSource : public CStreetInfoSourceBase {
public:
    virtual ~CStreetInfoSource();
};

CStreetInfoSource::~CStreetInfoSource()
{
}
