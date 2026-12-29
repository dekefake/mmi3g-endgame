/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18SGGRLineStyleEntryC1Ev=0x092f0e64 _ZN18SGGRFillStyleEntryC1Ev=0x092f0e78 _ZTV12CGGRColorJob=0x09a0a364 _ZN15CGRColorJobBaseC2Ev=0x092f2f5c _ZN12CGGRColorJobC1EjP8CGGRTilej=0x092f22dc _ZTV11CGGRJobBase=0x09a0a398 _ZN19CGNamingTileDataPtrD1Ev=0x0925a654 _ZN11CGGRJobBaseD2Ev=0x092f2fa4 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN10SG3DStripeD1Ev=0x092f6584 _ZN22CG3DSortedMeshListBaseD2Ev=0x092fa540 _ZN18CG3DSortedMeshListD1Ev=0x092fa5a0 _ZN18CG3DSortedMeshListC1Eii=0x092fa628 _ZN14SG3DTextureKeyD1Ev=0x092fa99c _ZN20CG3DTexturePartsBaseD2Ev=0x092ff220 _ZN16CG3DTexturePartsD1Ev=0x092ff238 */

#pragma interface

class CGGRTile;

class CG3DSortedMeshListBase {
public:
    ~CG3DSortedMeshListBase();

    int m_0[6];
};

class CG3DSortedMeshList : public CG3DSortedMeshListBase {
public:
    CG3DSortedMeshList(int value1, int value2);
    ~CG3DSortedMeshList();
    void init(int value2) __asm__("FUN_092fa5b8");

    int m_24;
};

class CG3DTexturePartsBase {
public:
    ~CG3DTexturePartsBase();

    int m_0;
};

class CG3DTextureParts : public CG3DTexturePartsBase {
public:
    ~CG3DTextureParts();
};

class CGRColorJobBase {
public:
    CGRColorJobBase();
    virtual ~CGRColorJobBase();

    int m_4[9];
};

class CGGRColorJob : public CGRColorJobBase {
public:
    CGGRColorJob(unsigned int value1, CGGRTile *grTile, unsigned int value2);
    virtual ~CGGRColorJob();

    unsigned m_40;
};

class CGNamingTileDataPtr {
public:
    ~CGNamingTileDataPtr();

    int m_0;
};

class CGGRJobBase {
public:
    virtual ~CGGRJobBase();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    CGNamingTileDataPtr m_24;
    int m_28;
    int m_32;
    int m_36;
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class SG3DStripe {
public:
    ~SG3DStripe();

    int m_0[4];
    CPersistenceIntArray m_16;
};

class SG3DTextureKey {
public:
    ~SG3DTextureKey();

    int m_0[2];
    CPersistenceIntArray m_8;
};

class SGGRFillStyleEntry {
public:
    SGGRFillStyleEntry();

    int m_0;
    int m_4;
};

class SGGRLineStyleEntry {
public:
    SGGRLineStyleEntry();

    int m_0;
    int m_4;
};

SGGRLineStyleEntry::SGGRLineStyleEntry()
{
    m_0 = 0;
    m_4 = 0;
}

SGGRFillStyleEntry::SGGRFillStyleEntry()
{
    m_0 = 0;
    m_4 = 0;
}

CGGRColorJob::CGGRColorJob(unsigned int value1, CGGRTile *grTile, unsigned int value2)
{
    m_40 = value2;
}

CGGRJobBase::~CGGRJobBase()
{
    m_8 = 0;
    m_12 = 0;
    m_4 = 0;
    m_16 = 0;
    m_20 = 0;
    m_32 = 0;
    m_36 = 0;
}

SG3DStripe::~SG3DStripe()
{
}

CG3DSortedMeshList::~CG3DSortedMeshList()
{
}

CG3DSortedMeshList::CG3DSortedMeshList(int value1, int value2)
{
    init(value2);
    m_24 = value1;
}

SG3DTextureKey::~SG3DTextureKey()
{
}

CG3DTextureParts::~CG3DTextureParts()
{
}
