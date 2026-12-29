/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN9CHBStringD2Ev=0x08077774 _ZN21CSGPersistencyRequestD1Ev=0x0852a470 */

class CHBString {
public:
    ~CHBString();

    short m_0[3];
};

class CInterfaceVersion {
public:
    ~CInterfaceVersion();

    short m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CSGPersistencyRequest : public CHBString {
public:
    ~CSGPersistencyRequest();

private:
    CInterfaceVersion m_6;
    int m_8;
    CMostPayload m_12;
};

CSGPersistencyRequest::~CSGPersistencyRequest()
{
}
