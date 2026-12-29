/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN10CGXvpGroupD1Ev=0x08d5e26c _ZN15CLaneFigureDataC1Ev=0x08d5e1f8 _ZN12CGLaneFigureC1Et=0x08d5e284 _ZN14CGXvpBitReaderD1Ev=0x08d5e2b4 */

class CLaneFigureData {
public:
    CLaneFigureData();

    int m_0;
};

class CGLaneFigure {
public:
    CGLaneFigure(unsigned short value);

    unsigned short m_0;
    short m_2;
    CLaneFigureData m_4;
};

class CGXvpBitReader {
public:
    ~CGXvpBitReader();

    int m_0;
    int m_4;
};

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CGXvpGroup {
public:
    ~CGXvpGroup();

    int m_0;
    CHBRecordColumn m_4;
};

CGXvpGroup::~CGXvpGroup()
{
}

CGLaneFigure::CGLaneFigure(unsigned short value)
    : m_0(value)
{
}

CGXvpBitReader::~CGXvpBitReader()
{
    m_4 = 0;
    m_0 = 0;
}
