/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBthsIntListC2Ev=0x08073e7c _ZN30CSGErrorMemoryAppClientRequestC1Ev=0x0902e850 */

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CSGErrorMemoryAppClientRequest : public CBthsIntList {
public:
    CSGErrorMemoryAppClientRequest();
};

CSGErrorMemoryAppClientRequest::CSGErrorMemoryAppClientRequest()
{
}
