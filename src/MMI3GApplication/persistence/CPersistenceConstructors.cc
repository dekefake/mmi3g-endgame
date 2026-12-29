/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CPersistencyCacheListC1Ei=0x085190f0 _ZN21CPersistencyCacheNodeC1Ev=0x08518f7c _ZN25CPersistencyCacheNodeDataC1Ev=0x08518f64 _Znwj=0x0807e738 */
void *operator new(unsigned size) throw();

class CPersistencyCacheList;
class CPersistencyCacheNode;
class CPersistencyCacheNodeData;

class CPersistencyCacheNodeData {
public:
    CPersistencyCacheNodeData();

    int m_0;
};

class CPersistencyCacheList {
public:
    CPersistencyCacheList(int value);

    CPersistencyCacheNode *m_0;
    int m_4;
    CPersistencyCacheNodeData m_8;
    int m_12[2];
    int m_20;
    int m_24;
};

class CPersistencyCacheNode {
public:
    CPersistencyCacheNode();

    CPersistencyCacheNode *m_0;
    CPersistencyCacheNode *m_4;
    int m_8[3];
};

CPersistencyCacheList::CPersistencyCacheList(int value)
    : m_4(value)
{
    m_20 = 0;
    m_24 = 1;
    CPersistencyCacheNode *object = new CPersistencyCacheNode;
    m_0 = object;
    object->m_0 = object;
    m_0->m_4 = m_0;
}
