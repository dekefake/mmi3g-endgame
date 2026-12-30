/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CRGOptionReaderC1Ev=0x082d20f4 _ZN9CNavPointC1Ev=0x082c30d4 _ZN9STurnInfoC1Ev=0x082d20c0 memset=0x0804b7cc */
extern "C" void *memset(void *data, int value, unsigned size);

struct STurnInfo {
    STurnInfo();

    int m_data[6];
};

class CNavPoint {
public:
    CNavPoint();

private:
    int m_data[3];
};

class CRGOptionReader {
public:
    CRGOptionReader();

private:
    STurnInfo m_current;
    STurnInfo m_next;
    STurnInfo m_last;
    int m_72;
    int m_76;
    CNavPoint m_position;
    int m_92;
    int m_options[17];
};

CRGOptionReader::CRGOptionReader() : m_72(0), m_76(0), m_92(0)
{
    memset(m_options, 0, sizeof(m_options));
}
