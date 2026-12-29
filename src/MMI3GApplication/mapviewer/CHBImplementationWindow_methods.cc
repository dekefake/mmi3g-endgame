/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN13CHBWindowBaseD2Ev=0x09243fb4 _ZN19SMapviewerRecord_10C1Ev=0x09244090 _ZN20CHBMaskedAlphaStreamC2Ei=0x09243f88 _ZN20CHBNibbleAlphaStreamC1Ei=0x09243ef4 _ZN21CGMapStyleImageReaderC1ERK15CGMapStyleImageiiiiii=0x092446ec _ZN23CHBImplementationWindowD1Ev=0x09243f3c _ZN5SDataC1Ev=0x092440f8 _ZTV20CHBNibbleAlphaStream=0x099f0500 _ZTV23CHBImplementationWindow=0x099f0500 _ZdlPv=0x0807e414 */
#pragma interface

class CGMapStyleImage;
class CHBBitmapImplementation;

class CHBMaskedAlphaStream {
public:
    CHBMaskedAlphaStream(int);
    ~CHBMaskedAlphaStream();
    virtual void vf00();

    char m_unused4[4];
};

class CHBNibbleAlphaStream : public CHBMaskedAlphaStream {
public:
    CHBNibbleAlphaStream(int value);

    int m_8;
};

class CHBWindowBase {
public:
    virtual ~CHBWindowBase();
};

class CHBImplementationWindow : public CHBWindowBase {
public:
    virtual ~CHBImplementationWindow();
};

class SMapviewerRecord_10 {
public:
    SMapviewerRecord_10();
    ~SMapviewerRecord_10();

    char m_data0[16];
};

class CHBMutexPair {
public:
    CHBMutexPair(int, int);
    ~CHBMutexPair();

    char m_data[4];
};

class SData {
public:
    SData();

    SMapviewerRecord_10 m_0;
    CHBMutexPair m_16;
};

class CGMapStyleImageReader {
public:
    CGMapStyleImageReader(const CGMapStyleImage &gMapStyleImage, int value, int value2, int value3, int value4, int value5, int value6);
    int update(CHBBitmapImplementation &, int, int) __asm__("FUN_0924467c");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CGMapStyleImage {
public:
    CHBBitmapImplementation *m_0;
};

class CHBBitmapImplementation {
public:
    char m_unused0[4];
    int m_4;
};

CHBNibbleAlphaStream::CHBNibbleAlphaStream(int value)
    : CHBMaskedAlphaStream(value), m_8(-1)
{
}

CHBImplementationWindow::~CHBImplementationWindow()
{
}

SData::SData()
    : m_16(1, 0)
{
}

CGMapStyleImageReader::CGMapStyleImageReader(const CGMapStyleImage &gMapStyleImage, int value, int value2, int value3, int value4, int value5, int value6)
    : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(gMapStyleImage.m_0->m_4)
{
    update(*gMapStyleImage.m_0, value, value2);
}
