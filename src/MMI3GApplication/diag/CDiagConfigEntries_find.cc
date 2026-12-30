/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CDiagKeyC1Eiiic=0x08fd7190 */
#include "CHBString.h"

class CDiagKey {
public:
    CDiagKey(int first, int second, int third, char type);

private:
    int m_data[4];
};

class CDiagKeyList {
public:
    int find(const CDiagKey &key) const __asm__("FUN_08fd8278");
    void remove(unsigned short index) __asm__("FUN_08fd8364");
};

class CDiagWrapper {
public:
    int removeEntry(int first, int second, int third) __asm__("FUN_08fd84d4");

private:
    int m_0[15];
    CDiagKeyList m_keys;
};

int CDiagWrapper::removeEntry(int first, int second, int third)
{
    CDiagKey key(first, second, third, 2);
    unsigned short index = m_keys.find(key);
    if (index != 65535)
        m_keys.remove(index);
    return 1;
}

class CDiagNextLayer;

struct SDiagConfigItem {
    int m_0;
    CDiagNextLayer *m_layer;
};

class CRBDiagConfigurator {
public:
    CDiagNextLayer *find(const CHBString &name) __asm__("FUN_08fda984");

private:
    int indexOfKey(const CHBString &name) const __asm__("FUN_08fda940");
    SDiagConfigItem &doAt(int index) __asm__("FUN_08fd937c");
};

CDiagNextLayer *CRBDiagConfigurator::find(const CHBString &name)
{
    int index = indexOfKey(name);
    if (index == -1)
        return 0;
    return doAt(index).m_layer;
}
