/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CSGTmcDataMessage2=0x093e6594 _ZN17CSGTmcDataMessageD2Ev=0x080ec3fc _ZN18CSGTmcDataMessage2D1Ev=0x080ec58c _ZN18CSGTmcDataMessage2D0Ev=0x080ec5ac _ZdlPv=0x0807e414 */

#pragma interface

class CSGTmcDataMessage {
public:
    virtual ~CSGTmcDataMessage();
};

class CSGTmcDataMessage2 : public CSGTmcDataMessage {
public:
    virtual ~CSGTmcDataMessage2();
};

CSGTmcDataMessage2::~CSGTmcDataMessage2()
{
}
