/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN17CInterfaceVersionD2Ev=0x08084da2 _ZN22CPersistencyFileHeaderD1Ev=0x08518dc8 _ZN25CPersistencyCacheNodeDataC1Ev=0x08518f64 _ZN21CPersistencyCacheNodeC1Ev=0x08518f7c _ZN29CPersistencyCacheIteratorBaseC2Ev=0x08518ea0 _ZN25CPersistencyCacheIteratorC1EP21CPersistencyCacheNode=0x08518f94 */
#include "CHBString.h"

class CPersistencyCacheNode;

class CInterfaceVersion {
public:
    ~CInterfaceVersion();

    int m_0[2];
};

class CPersistencyCacheIteratorBase {
public:
    CPersistencyCacheIteratorBase();

    int m_0;
};

class CPersistencyCacheIterator : public CPersistencyCacheIteratorBase {
public:
    CPersistencyCacheIterator(CPersistencyCacheNode *persistencyCacheNode);
};

class CPersistencyCacheNodeData {
public:
    CPersistencyCacheNodeData();

    int m_0;
};

class CPersistencyCacheNode {
public:
    CPersistencyCacheNode();

    int m_0[2];
    CPersistencyCacheNodeData m_8;
};

class CPersistencyFileHeader : public CInterfaceVersion {
public:
    ~CPersistencyFileHeader();

    CHBString m_8;
};

CPersistencyFileHeader::~CPersistencyFileHeader()
{
}

CPersistencyCacheNode::CPersistencyCacheNode()
{
}

CPersistencyCacheIterator::CPersistencyCacheIterator(CPersistencyCacheNode *persistencyCacheNode)
{
}
