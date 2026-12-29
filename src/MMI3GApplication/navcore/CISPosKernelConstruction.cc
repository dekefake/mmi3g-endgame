/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23TCdmDirectoryPositioner=0x098774d4 _ZN23TCdmDirectoryPositionerC1Ev=0x08e8c914 _ZN13CKdvMetaArrayC1EP16CKdvSubArrayPoolPK19SKdvMetaArrayHeader=0x08ed713a _ZTV10CPosWriter=0x09917d20 _ZN10CPosWriterC1Ev=0x08ede640 _ZTV12CISPosKernel=0x09917164 _ZN12CISPosKernelC1EP14CPosHypothesesP11SPosHistory=0x08edf6a8 */

#pragma interface

class CKdvSubArrayPool;
class CPosHypotheses;
class SKdvMetaArrayHeader;
class SPosHistory;

class CCdmDirectoryPositionerData {
public:
    int m_0;
};

class CISPosKernelData {
public:
    int m_0;
};

class CISPosKernel {
public:
    CISPosKernel(CPosHypotheses *posHypotheses, SPosHistory *posHistory);
    virtual ~CISPosKernel();
    void init() __asm__("FUN_08edf62c");

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    CISPosKernelData m_44;
    int m_48[2];
    int m_56;
    CISPosKernelData m_60;
    int m_64[2];
    int m_72;
    SPosHistory *m_76;
    CPosHypotheses *m_80;
    int m_84;
    int m_88;
    int m_92;
    int m_96;
};

class CKdvMetaArray {
public:
    CKdvMetaArray(CKdvSubArrayPool *kdvSubArrayPool, const SKdvMetaArrayHeader *kdvMetaArrayHeader);

    CKdvSubArrayPool *m_0;
    const SKdvMetaArrayHeader *m_4;
    int m_8;
};

class CPosWriterData {
public:
    int m_0;
};

class CPosWriter {
public:
    CPosWriter();
    virtual ~CPosWriter();

    CPosWriterData m_4;
};

class TCdmDirectoryPositioner {
public:
    TCdmDirectoryPositioner();
    virtual ~TCdmDirectoryPositioner();

    CCdmDirectoryPositionerData m_4;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

TCdmDirectoryPositioner::TCdmDirectoryPositioner()
{
    hbMemset(&m_4, 0, 52);
    hbMemset(&m_4, 0, 52);
}

CKdvMetaArray::CKdvMetaArray(CKdvSubArrayPool *kdvSubArrayPool, const SKdvMetaArrayHeader *kdvMetaArrayHeader)
{
    m_0 = kdvSubArrayPool;
    m_4 = kdvMetaArrayHeader;
    m_8 = 1;
}

CPosWriter::CPosWriter()
{
    hbMemset(&m_4, 0, 68);
}

CISPosKernel::CISPosKernel(CPosHypotheses *posHypotheses, SPosHistory *posHistory)
{
    m_4 = 2;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    hbMemset(&m_44, 0, 12);
    m_56 = 0;
    hbMemset(&m_60, 0, 12);
    m_72 = 0;
    m_76 = posHistory;
    m_80 = posHypotheses;
    m_84 = 0;
    m_88 = 0;
    m_92 = 1;
    m_96 = 0;
    init();
}
