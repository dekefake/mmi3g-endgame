/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CFeatureRefC1Ei=0x08e62e28 _ZN11CFeatureRefC1Ej=0x08e62d94 _ZN11CFrozenNodeD1Ev=0x08e76a7c _ZdlPv=0x0807e414 _Znwj=0x0807e738 .LC0=0x0986da50 .LC1=0x0986efc0 */
class CFeatureRef;
class CFeatureRefList;
class CFeatureRefObject2;
class CFrozenMarks;
class CFrozenNode;
class CFrozenNodeList;

class CFeatureRef {
public:
    CFeatureRef(int feature);
    CFeatureRef(unsigned feature);

    int m_0[2];
};

class CFeatureRefList {
public:
    void add(CFeatureRef *ref) __asm__("FUN_08e61804");
};

class CFeatureRefObject2 {
public:
    int add348(int feature) __asm__("FUN_08e63778");
    int add330(unsigned feature) __asm__("FUN_08e63848");

    int m_0[15];
    CFeatureRefList *m_60;
};

class CFrozenMarks {
public:
    static void release() __asm__("FUN_08e76bc0");
};

class CFrozenNode {
public:
    ~CFrozenNode();
};

class CFrozenNodeList {
public:
    CFrozenNode *&front() __asm__("FUN_08e76b08");
    void pop() __asm__("FUN_08e76ab8");

    int m_count;
};

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void *operator new(unsigned size) throw();

extern CFrozenNodeList s_frozenNodes __asm__("d_09d117bc");

int CFeatureRefObject2::add348(int feature)
{
    if (!m_60)
        hbAssertFailed(348, "CBareGr.cpp");
    CFeatureRef *ref = new CFeatureRef(feature);
    m_60->add(ref);
    return 1;
}

int CFeatureRefObject2::add330(unsigned feature)
{
    if (!m_60)
        hbAssertFailed(330, "CBareGr.cpp");
    CFeatureRef *ref = new CFeatureRef(feature);
    m_60->add(ref);
    return 1;
}

void CFrozenMarks::release()
{
    if (!s_frozenNodes.m_count)
        hbAssertFailed(130, "CFreezer.cpp");
    CFrozenNode *node = s_frozenNodes.front();
    s_frozenNodes.pop();
    delete node;
}
