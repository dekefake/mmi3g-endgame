/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSNCNavMapRequestDataD1Ev=0x081db9fc _ZN11CMostHandleD2Ev=0x08defd54 _ZN17CSNCNavMapRequestD1Ev=0x081dcc3c */

class CMostHandle {
public:
    ~CMostHandle();

    int m_0[5];
};

class CSNCNavMapRequestData {
public:
    ~CSNCNavMapRequestData();

    int m_0;
};

class CSNCNavMapRequest : public CMostHandle {
public:
    ~CSNCNavMapRequest();

private:
    CSNCNavMapRequestData m_20;
};

CSNCNavMapRequest::~CSNCNavMapRequest()
{
}
