/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11SG3DHeightsD1Ev=0x093526a4 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN13CHBWindowBaseD2Ev=0x09243fb4 _ZN14CGPRFontMemberD1Ev=0x08cfe0d8 _ZN15CGGRPixelBufferD1Ev=0x0931f54c _ZN17CAreaStyleContextD1Ev=0x0926b738 _ZN18CGMapStyleDatabaseD2Ev=0x08d12930 _ZN20CHBMaskedAlphaStreamD1Ev=0x09243fe8 _ZN22CG3DSortedMeshListBaseD1Ev=0x092fa540 _ZN22CMaskedAlphaStreamBaseD2Ev=0x092447cc _ZN23CHBImplementationWindowD2Ev=0x09243f1c _ZN8CGPRFontD1Ev=0x08cfe100 _ZTV13CHBWindowBase=0x099f0558 _ZTV15CGGRPixelBuffer=0x09a0dce4 _ZTV17CAreaStyleContext=0x099faea0 _ZTV20CHBMaskedAlphaStream=0x099f0558 _ZTV23CHBImplementationWindow=0x099f0500 _ZTV8CGPRFont=0x0982e4c4 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CAreaStyleContext;
class CG3DSortedMeshListBase;
class CGGRPixelBuffer;
class CGMapStyleDatabase;
class CGPRFont;
class CGPRFontMember;
class CHBImplementationWindow;
class CHBMaskedAlphaStream;
class CHBMaskedAlphaStreamItem;
class CHBMutexPair;
class CHBWindowBase;
class CHBWindowBaseItem;
class CMaskedAlphaStreamBase;
class SG3DHeights;

class CGPRFontMember {
public:
    ~CGPRFontMember();
};

class CGPRFont {
public:
    virtual ~CGPRFont();

    CGPRFontMember m_4;
    int m_8[11];
    char *m_52;
};

class CMaskedAlphaStreamBase {
public:
    virtual ~CMaskedAlphaStreamBase();
};

class CHBWindowBase : public CMaskedAlphaStreamBase {
public:
    virtual ~CHBWindowBase();

    CHBWindowBaseItem *m_4;
};

class CHBImplementationWindow : public CHBWindowBase {
public:
    virtual ~CHBImplementationWindow();
};

class CHBWindowBaseItem {
public:
    virtual ~CHBWindowBaseItem();
};

class CHBMaskedAlphaStream : public CMaskedAlphaStreamBase {
public:
    virtual ~CHBMaskedAlphaStream();

    CHBMaskedAlphaStreamItem *m_4;
};

class CHBMaskedAlphaStreamItem {
public:
    virtual ~CHBMaskedAlphaStreamItem();
};

class CHBMutexPair {
public:
    ~CHBMutexPair();
};

class CAreaStyleContext {
public:
    virtual ~CAreaStyleContext();

    CHBMutexPair m_4;
    int m_8;
    char *m_12;
};

class CGMapStyleDatabase {
public:
    virtual ~CGMapStyleDatabase();
};

class CGGRPixelBuffer : public CGMapStyleDatabase {
public:
    virtual ~CGGRPixelBuffer();

    char *m_4;
};

class CG3DSortedMeshListBase {
public:
    ~CG3DSortedMeshListBase();
};

class SG3DHeights {
public:
    ~SG3DHeights();

    int m_0[3];
    CG3DSortedMeshListBase m_12;
    int m_16[5];
    char *m_36;
};

CGPRFont::~CGPRFont()
{
    delete[] m_52;
}

CHBImplementationWindow::~CHBImplementationWindow()
{
}

CHBWindowBase::~CHBWindowBase()
{
    delete m_4;
}

CHBMaskedAlphaStream::~CHBMaskedAlphaStream()
{
    delete m_4;
}

CAreaStyleContext::~CAreaStyleContext()
{
    delete[] m_12;
}

CGGRPixelBuffer::~CGGRPixelBuffer()
{
    delete[] m_4;
}

SG3DHeights::~SG3DHeights()
{
    delete[] m_36;
    m_36 = 0;
}
