/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN14CHeapReferenceD1Ev=0x08cc48ec */
class CNdlDatabase;

class CHeapManagement {
public:
    void requestMemory() __asm__("FUN_080b7814");

    int m_pad[78];
    int m_value;
};

class CGLayerInfoList {
public:
    int operator=(CGLayerInfoList &) __asm__("FUN_08c88e6c");
};

class SGNavigableRange {
public:
    bool operator==(SGNavigableRange &) __asm__("FUN_08c8bba0");
};

class CGHydraInterfaceStub {
public:
    void notifyAttribute3(unsigned) __asm__("FUN_08c88ea8");
    void notifyAttribute(SGNavigableRange *navigableRange) __asm__("FUN_08c89160");
    void notifyAttribute2(CGLayerInfoList *layerInfoList) __asm__("FUN_08c89268");

    int m_pad[27];
    CGLayerInfoList m_layerInfoList;
    int m_pad2[105];
    SGNavigableRange m_navigableRange;
    int m_pad3[14];
    int m_value;
    int m_pad4;
    int m_value2;
};

class CHeapReference {
public:
    ~CHeapReference();

    CNdlDatabase *m_ndlDatabase;
};

class CNdlDatabase {
public:
    void unlock() __asm__("FUN_080b6ffc");
};

class CGLitControllerData {
public:
    int m_pad[7];
    int m_value;
};

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
int gdbHeapTime() __asm__("FUN_080b6a08");
int handle(CGLayerInfoList *, CGLayerInfoList *) __asm__("FUN_08c87d54");
unsigned alignHeapSize(unsigned value) __asm__("FUN_080b7aa4");
int hasReferences(CGLitControllerData *litControllerData) __asm__("FUN_08c9c718");

void CHeapManagement::requestMemory()
{
    m_value = gdbHeapTime() + 1;
}

unsigned alignHeapSize(unsigned value)
{
    return value + 7 & -8;
}

void CGHydraInterfaceStub::notifyAttribute(SGNavigableRange *navigableRange)
{
    if (m_value2 == 2) {
        bool result = m_navigableRange == *navigableRange;
        if (result)
            return;
    }
    copyMemory(&m_navigableRange, navigableRange, 40);
    notifyAttribute3(0xC0000002);
}

void CGHydraInterfaceStub::notifyAttribute2(CGLayerInfoList *layerInfoList)
{
    if (m_value == 2) {
        int result = handle(&m_layerInfoList, layerInfoList);
        if (result)
            return;
    }
    m_layerInfoList = *layerInfoList;
    notifyAttribute3(0xC0000000);
}

int hasReferences(CGLitControllerData *litControllerData)
{
    return litControllerData->m_value > 0;
}

CHeapReference::~CHeapReference()
{
    CNdlDatabase *ndlDatabase = m_ndlDatabase;
    if (ndlDatabase)
        ndlDatabase->unlock();
}
