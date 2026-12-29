/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGMapViewCameraC1Ev=0x08d30aa4 _ZN16CGMapIZResponse2C1ER15CHBOutputStream=0x08d27ab8 _ZN18CMapJVResponseDataC1Ev=0x080c09d4 */
class CHBOutputStream;

class CMapJVResponseData {
public:
    CMapJVResponseData();
    ~CMapJVResponseData();

    char m_data0[60];
};

class CGMapViewCamera {
public:
    CGMapViewCamera();
    ~CGMapViewCamera();

    char m_data[4];
};

class CGMapIZResponse {
public:
    char m_data0[8];
};

class CGMapIZResponse2 {
public:
    CGMapIZResponse2(CHBOutputStream &stream);

    CGMapIZResponse m_0;
    CMapJVResponseData m_8;
    CGMapViewCamera m_68;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapIZResponse &value) __asm__("FUN_08d27a14");

CGMapIZResponse2::CGMapIZResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}
