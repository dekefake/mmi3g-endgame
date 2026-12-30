/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcEventDecoder;
class CTmcLocationVisitor;
class CTmcLocationVisitorData;

class CTmcEventDecoder {
public:
    int update(int value) __asm__("FUN_0825b6ac");

    int m_0[152];
    int m_608;
};

class CTmcLocationVisitorData {
public:
    int m_0;
};

class CTmcLocationVisitor {
public:
    bool vf00(int value2, int value3, CTmcLocationVisitorData *value) __asm__("FUN_082690d4");
};

int CTmcEventDecoder::update(int value)
{
    m_608 |= value;
    return 608;
}

bool CTmcLocationVisitor::vf00(int value2, int value3, CTmcLocationVisitorData *value)
{
    if (value)
        value->m_0 += 1;
    return false;
}
