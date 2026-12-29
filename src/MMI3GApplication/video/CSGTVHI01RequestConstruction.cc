/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN16CSGTVHI01RequestD1Ev=0x0847a28c */

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CSGTVHI01Request {
public:
    ~CSGTVHI01Request();

private:
    int m_0[6];
    CMostPayload m_24;
};

CSGTVHI01Request::~CSGTVHI01Request()
{
}
