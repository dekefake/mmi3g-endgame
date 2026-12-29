/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN10CISPosPathC1Ev=0x08ee9cfc _ZN11CISPosQueueC1Ev=0x08ee60c6 _ZN12CISPosReaderC1ER10CISPosData=0x08ee9af8 _ZN14CNdlTableIndexC1Ev=0x082341d0 _ZN16CNdlTableEntriesC1Ei=0x08236cf8 _ZN9CNdlTableC1Ev=0x082342ec _ZTV10CISPosPath=0x09917cd4 */
#pragma interface

class CISPosData;
class CISPosPath;
class CISPosQueue;
class CISPosReader;
class CNdlTable;
class CNdlTableEntries;
class CNdlTableIndex;

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");

class CISPosData {
public:
    CISPosData() { hbMemset(this, 0, 68); }

    int m_0[17];
};

class CISPosReader {
public:
    CISPosReader(CISPosData &data);

    int m_0[2];
};

class CISPosQueue {
public:
    CISPosQueue();

    int m_0;
};

class CISPosPath {
public:
    CISPosPath();
    virtual ~CISPosPath();

    CISPosData m_4;
    CISPosReader m_72;
    CISPosQueue m_80;
};

class CNdlTableEntries {
public:
    CNdlTableEntries(int size);

    int m_0[4];
};

class CNdlTableIndex {
public:
    CNdlTableIndex();

    int m_0;
};

class CNdlTable {
public:
    CNdlTable();
    void select(int entry) __asm__("FUN_082342cc");

    int m_0;
    int m_4;
    unsigned m_8 : 2;
    CNdlTableEntries m_12;
    CNdlTableIndex m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

CNdlTable::CNdlTable()
    : m_0(0), m_4(0), m_8(3), m_12(100), m_32(-1), m_36(0), m_40(-1), m_44(0)
{
    select(0);
}

CISPosPath::CISPosPath()
    : m_72(m_4)
{
}
