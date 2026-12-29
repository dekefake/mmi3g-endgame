/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CPersistencyCacheNodeDataC1Ev=0x08518f64 _ZN25CPersistencyCacheIteratorC1Ev=0x08519000 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN28CPersistencyDataSetIndexBaseD2Ev=0x0851a5f8 _ZN24CPersistencyDataSetIndexD1Ev=0x0851a628 _ZN30CPersistencyDataSetStreamsBaseD2Ev=0x0851a5bc _ZN26CPersistencyDataSetStreamsD1Ev=0x0851a650 _ZN22CPersistencyFileHeaderD2Ev=0x08518dc8 _ZN16CPersistencyFileD1Ev=0x0851a688 _ZN9CHBStringD1Ev=0x08077774 _ZN21CPersistencyFileIOJobD1Ev=0x0851a6c0 */
#include "CHBString.h"

class CInterfaceVersion {
public:
    ~CInterfaceVersion();

    int m_0;
};

class CPersistencyCacheIterator {
public:
    CPersistencyCacheIterator();
    void init(int value7) __asm__("FUN_08518ea0");
};

class CPersistencyCacheNodeData {
public:
    CPersistencyCacheNodeData();

    int m_0;
    int m_4;
    int m_8;
};

class CPersistencyDataSetIndexBase {
public:
    ~CPersistencyDataSetIndexBase();

    int m_0[22];
};

class CPersistencyDataSetIndex : public CPersistencyDataSetIndexBase {
public:
    ~CPersistencyDataSetIndex();

    CInterfaceVersion m_88;
};

class CPersistencyDataSetStreamsBase {
public:
    ~CPersistencyDataSetStreamsBase();

    int m_0[24];
};

class CPersistencyDataSetStreams : public CPersistencyDataSetStreamsBase {
public:
    ~CPersistencyDataSetStreams();

    CPersistencyDataSetIndex m_index;
    int m_188;
    CInterfaceVersion m_192;
};

class CPersistencyFileHeader {
public:
    ~CPersistencyFileHeader();

    int m_0[5];
};

class CPersistencyFile : public CPersistencyFileHeader {
public:
    ~CPersistencyFile();

    CPersistencyDataSetStreams m_normalData;
    int m_216;
    CPersistencyDataSetStreams m_earlyData;
};

class CPersistencyFileIOJob {
public:
    ~CPersistencyFileIOJob();

    int m_0[4];
    CHBString m_16;
    int m_20[7];
    CPersistencyFile m_48;
};

CPersistencyCacheNodeData::CPersistencyCacheNodeData()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CPersistencyCacheIterator::CPersistencyCacheIterator()
{
    init(0);
}

CPersistencyDataSetIndex::~CPersistencyDataSetIndex()
{
}

CPersistencyDataSetStreams::~CPersistencyDataSetStreams()
{
}

CPersistencyFile::~CPersistencyFile()
{
}

CPersistencyFileIOJob::~CPersistencyFileIOJob()
{
}
