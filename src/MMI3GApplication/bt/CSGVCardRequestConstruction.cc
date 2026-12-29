/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN15CSGVCardRequestD1Ev=0x084ccfb8 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN15CSGVCardRequestC1Ev=0x084cd038 */

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
    ~CPersistenceIntArray();

    int m_0;
};

class CSGVCardRequest {
public:
    CSGVCardRequest();
    ~CSGVCardRequest();

private:
    int m_0;
    CPersistenceIntArray m_4;
};

CSGVCardRequest::~CSGVCardRequest()
{
}

CSGVCardRequest::CSGVCardRequest()
{
}
