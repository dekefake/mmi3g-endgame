/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CFontFinderC1Ei=0x08d1d3c4 _ZN11CScreenRectC1Ev=0x080bbd60 _ZN15CMapPerspectiveC1Ev=0x08d314ec _ZN17CGMapResponseListC1Ei=0x08d2187c _ZN24CGMapLandmarkViewRequestC1ER15CHBOutputStream=0x08d22b84 _ZN24CGMapLandmarkViewRequestC1Ev=0x08d22bfc _ZN24CGMapStyleResourceParserC1Ei=0x08d1d624 _ZN24CGMapWindowManagerClientC1Ev=0x08d21544 _ZN28CGMapWindowManagerClientBaseC2EPKc=0x080d1434 _ZN5SDataC1Ev=0x092440f8 _ZN6SData2C1Ev=0x08d2176c _ZTV24CGMapWindowManagerClient=0x09832788 */
#pragma interface

class CHBOutputStream;
class CGMapStyleImage;

class CGMapStyleResourceParser {
public:
    CGMapStyleResourceParser(int);
    ~CGMapStyleResourceParser();

    char m_data0[40];
};

class SData {
public:
    SData();
    ~SData();
    void update2() __asm__("FUN_092423c0");

    char m_data[4];
};

class CFontFinder {
public:
    CFontFinder(int value);
    void update(int, int) __asm__("FUN_08d1d76c");

    CGMapStyleResourceParser m_0;
    SData m_40;
};

class CGMapWindowManagerClientBase {
public:
    CGMapWindowManagerClientBase(const char *);
    ~CGMapWindowManagerClientBase();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();

    char m_unused4[12];
};

class CHBInterface {
public:
    virtual void vf00();

    char m_unused4[8];
};

class CGMapWindowManagerClient : public CGMapWindowManagerClientBase, public CHBInterface {
public:
    CGMapWindowManagerClient();

    int m_28;
    int m_32;
    int m_36;
};

class SData2 {
public:
    SData2();
    ~SData2();

    char m_data[4];
};

class CGMapResponseList {
public:
    CGMapResponseList(int value);

    int m_0;
    SData2 m_4;
};

class CScreenRect {
public:
    CScreenRect();
    ~CScreenRect();

    char m_data0[20];
};

class CMapPerspective {
public:
    CMapPerspective();
    ~CMapPerspective();

    char m_data[4];
};

class CGMapLandmarkViewRequest {
public:
    CGMapLandmarkViewRequest(CHBOutputStream &stream);
    CGMapLandmarkViewRequest();

    CScreenRect m_0;
    int m_20;
    int m_24;
    char m_unused28[8];
    CMapPerspective m_36;
};

class SData3 {
public:
    int m_0;
};

extern const char s_mapWindowManager[] __asm__("s_098327f4");

int copyAlphas(const CGMapStyleImage &, int) __asm__("FUN_08d1eb7c");
void copyFirstAlphas(const CGMapStyleImage &image, SData3 *alphas) __asm__("FUN_08d1ec4c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CScreenRect &value) __asm__("FUN_08d229a4");

CFontFinder::CFontFinder(int value)
    : m_0(value)
{
    update(24, 1);
    m_40.update2();
}

void copyFirstAlphas(const CGMapStyleImage &image, SData3 *alphas)
{
    copyAlphas(image, alphas->m_0);
}

CGMapWindowManagerClient::CGMapWindowManagerClient()
    : CGMapWindowManagerClientBase(s_mapWindowManager), m_28(0), m_32(0), m_36(0)
{
}

CGMapResponseList::CGMapResponseList(int value)
    : m_0(value)
{
}

CGMapLandmarkViewRequest::CGMapLandmarkViewRequest(CHBOutputStream &stream)
    : m_20(0), m_24(0)
{
    stream << m_0;
}

CGMapLandmarkViewRequest::CGMapLandmarkViewRequest()
    : m_20(0), m_24(0)
{
}
