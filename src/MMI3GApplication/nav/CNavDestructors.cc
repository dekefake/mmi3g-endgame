/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CLimFunctionD1Ev=0x08f03f60 _ZN13CNavSemaphoreD1Ev=0x081fd0bc _ZN15SGMapNameSourceD1Ev=0x092a33c4 _ZN17CGMapStyleFillingD1Ev=0x092a2790 _ZN17CGMapStyleFillingD2Ev=0x092a274c _ZN17IGMapConfiguratorD1Ev=0x08d331fc _ZN21CGrmFullScoutBaseBaseD1Ev=0x0820c36c _ZN22CRoundaboutObject5BaseD2Ev=0x082ccb78 _ZN22CRoundaboutObject7BaseD2Ev=0x082cf08c _ZN24CMapScaleRangeObjectBaseD2Ev=0x08d331d8 _ZTV12CLimFunction=0x0991d54c _ZTV15SGMapNameSource=0x09a01384 _ZTV17CGMapStyleFilling=0x09a0132c _ZTV17IGMapConfigurator=0x0983370c _ZTV21CGrmFullScoutBaseBase=0x0941d8ac _ZTV22CRoundaboutObject5Base=0x09468f64 _ZTV22CRoundaboutObject7Base=0x094698c0 _ZTV24CMapScaleRangeObjectBase=0x0983370c _ZdlPv=0x0807e414 .LC0=0x09419000 */
#pragma interface

class CGMapStyleFilling;
class CGMapStyleFillingItem;
class CGrmFullScoutBaseBase;
class CLimFunction;
class CMapScaleRangeObjectBase;
class CMapScaleRangeObjectBaseItem;
class CNavSemaphore;
class CRoundaboutObject5Base;
class CRoundaboutObject7Base;
class IGMapConfigurator;
class IGMapConfiguratorItem;
class SGMapNameSection;
class SGMapNameSource;
class SGMapNameSourceItem;
class STraceChannel;

class CNavSemaphore {
public:
    ~CNavSemaphore();
};

class STraceChannel {
public:
    void print(const char *format, ...) __asm__("FUN_08e832b0");
};

class CGrmFullScoutBaseBase {
public:
    virtual ~CGrmFullScoutBaseBase();

    int m_4;
    int m_8;
};

class CRoundaboutObject5Base {
public:
    virtual ~CRoundaboutObject5Base();
};

class CRoundaboutObject7Base {
public:
    virtual ~CRoundaboutObject7Base();
};

class CMapScaleRangeObjectBase {
public:
    virtual ~CMapScaleRangeObjectBase();

    int m_4[4];
    CMapScaleRangeObjectBaseItem *m_20;
};

class CMapScaleRangeObjectBaseItem {
public:
    virtual ~CMapScaleRangeObjectBaseItem();
};

class IGMapConfigurator {
public:
    virtual ~IGMapConfigurator();

    int m_4[4];
    IGMapConfiguratorItem *m_20;
};

class IGMapConfiguratorItem {
public:
    virtual ~IGMapConfiguratorItem();
};

class CLimFunction {
public:
    virtual ~CLimFunction();

    int m_4;
    int m_8;
};

class CGMapStyleFilling {
public:
    virtual ~CGMapStyleFilling();

    int m_4[2];
    CGMapStyleFillingItem *m_12;
    SGMapNameSection *m_16;
};

class CGMapStyleFillingItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class SGMapNameSource {
public:
    virtual ~SGMapNameSource();

    int m_4[2];
    int m_12;
    SGMapNameSourceItem *m_16;
};

class SGMapNameSourceItem {
public:
    virtual void vf00();
    virtual void vf04();
};

int destroyChannelLock(CNavSemaphore *) __asm__("FUN_08e8903c");
void releaseSections(SGMapNameSection *) __asm__("FUN_09294000");
extern STraceChannel controllerTrace __asm__("d_09a5b6a4");

CNavSemaphore::~CNavSemaphore()
{
    int value = destroyChannelLock(this);
    if (value)
        controllerTrace.print("Cannot free semaphore (%x), errorcode = %d", this, value);
}

CGrmFullScoutBaseBase::~CGrmFullScoutBaseBase()
{
    m_8 = 0;
}

CRoundaboutObject5Base::~CRoundaboutObject5Base()
{
}

CRoundaboutObject7Base::~CRoundaboutObject7Base()
{
}

CMapScaleRangeObjectBase::~CMapScaleRangeObjectBase()
{
    delete m_20;
}

IGMapConfigurator::~IGMapConfigurator()
{
    delete m_20;
}

CLimFunction::~CLimFunction()
{
    m_8 = 0;
    m_4 = 0;
}

CGMapStyleFilling::~CGMapStyleFilling()
{
    if (m_12) {
        m_12->vf04();
        m_12 = 0;
    }
    if (m_16) {
        releaseSections(m_16);
        m_16 = 0;
    }
}

SGMapNameSource::~SGMapNameSource()
{
    if (m_16) {
        m_16->vf04();
        m_16 = 0;
    }
    m_12 = 0;
}
