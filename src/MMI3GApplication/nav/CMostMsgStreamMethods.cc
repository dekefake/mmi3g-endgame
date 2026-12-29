/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGrmNodeInfo;
class CNetworkShort;
class SMostMsgStreamData;

class CGrmDbmJobCorridor {
public:
    int vf2c(int value1, int value2, int value3) __asm__("FUN_0820c0d0");

    int m_0[13];
    int m_52;
    int m_56;
    int m_60;
    int m_64[21];
    int m_148;
};

class CGrmMostMsg {
public:
    void vf10(int value) __asm__("FUN_08207612");

    int m_0[16];
    int m_64;
};

class CGrmMostMsgHRI {
public:
    int addNode(const CGrmNodeInfo *node) __asm__("FUN_08204e54");
    void vf18(const CGrmNodeInfo *node) __asm__("FUN_08204f1c");
};

class CGrmMostMsgMRD {
public:
    int addNode(const CGrmNodeInfo *node) __asm__("FUN_08204afc");
    void vf18(const CGrmNodeInfo *node) __asm__("FUN_08204bb0");
};

class SMostMsgStreamState {
public:
    int m_0;
};

class CMostMsgStream {
public:
    void clear() __asm__("FUN_0820410c");
    int writeLong(const int &value) __asm__("FUN_082041d4");
    int writeNetworkShort(const CNetworkShort &value) __asm__("FUN_08204778");

    int m_0;
    SMostMsgStreamData *m_4;
    SMostMsgStreamState m_8;
};

class CGrmMostMsgReorder {
public:
    void vf14() __asm__("FUN_082072f8");

    int m_0;
    int m_4;
    int m_8;
    int m_12[3];
    CMostMsgStream m_24;
    int m_36[6];
    int m_60;
};

class CMostMsgStreamData {
public:
    int writeLong(int value1, SMostMsgStreamState *state, const int &value) __asm__("FUN_082040f4");
    int writeNetworkShort(int value1, SMostMsgStreamState *state, const CNetworkShort &value) __asm__("FUN_08204670");
};

class SMostMsgStreamData {
public:
    int m_0;
    CMostMsgStreamData *m_4;
    int m_8;
};

int CMostMsgStream::writeLong(const int &value)
{
    return m_4->m_4->writeLong(m_4->m_8, &m_8, value);
}

int CMostMsgStream::writeNetworkShort(const CNetworkShort &value)
{
    return m_4->m_4->writeNetworkShort(m_4->m_8, &m_8, value);
}

void CGrmMostMsgMRD::vf18(const CGrmNodeInfo *node)
{
    addNode(node);
}

void CGrmMostMsgHRI::vf18(const CGrmNodeInfo *node)
{
    addNode(node);
}

void CGrmMostMsgReorder::vf14()
{
    m_24.clear();
    m_4 = 0;
    m_8 = 1;
    m_60 = 0;
}

void CGrmMostMsg::vf10(int value)
{
    m_64 = value;
}

int CGrmDbmJobCorridor::vf2c(int value1, int value2, int value3)
{
    m_56 = value1;
    m_52 = value3;
    m_60 = value2;
    m_148 = 1;
    return 1;
}
