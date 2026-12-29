/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN12CChannelListD1Ev=0x0808588c _ZN11CMostHandleD2Ev=0x08defd54 _ZN29CSNCNavMapRouteDisplayRequestD1Ev=0x081db548 */

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CMostHandle {
public:
    ~CMostHandle();

    int m_0[3];
};

class CSNCNavMapRouteDisplayRequest : public CMostHandle {
public:
    ~CSNCNavMapRouteDisplayRequest();

private:
    CGSegmentId m_12;
    int m_16[7];
    CChannelList m_44;
    int m_48[4];
    CGSegmentId m_64;
};

CSNCNavMapRouteDisplayRequest::~CSNCNavMapRouteDisplayRequest()
{
}
