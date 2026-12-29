/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CBtSGVersionInfoClientListener=0x09539a6c _ZN28CSGVersionInfoClientListenerD2Ev=0x08fba4e8 _ZN30CBtSGVersionInfoClientListenerD1Ev=0x084c1fb8 _ZN30CBtSGVersionInfoClientListenerD0Ev=0x084c1fd8 _ZdlPv=0x0807e414 */

#pragma interface

class CSGVersionInfoClientListener {
public:
    virtual ~CSGVersionInfoClientListener();
};

class CBtSGVersionInfoClientListener : public CSGVersionInfoClientListener {
public:
    virtual ~CBtSGVersionInfoClientListener();
};

CBtSGVersionInfoClientListener::~CBtSGVersionInfoClientListener()
{
}
