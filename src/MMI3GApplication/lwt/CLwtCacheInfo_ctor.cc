/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CLwtCacheInfoC1EP13CISLitColumnsj=0x08f06a24 _ZN15CLwtCacheHeaderC1Ev=0x08f0698c _ZN6SBlockC1Ev=0x08f0dc58 */
class CISLitColumns;

class CLwtCacheHeader {
public:
    CLwtCacheHeader();

    int m_0[153];
};

class SBlock {
public:
    SBlock();

    int m_0[400];
};

class CLwtCacheInfo {
public:
    CLwtCacheInfo(CISLitColumns *columns, unsigned size);
    void reset() __asm__("FUN_08f069e4");

private:
    CLwtCacheHeader m_header;
    CISLitColumns *m_columns;
    SBlock m_block;
    unsigned m_size;
};

CLwtCacheInfo::CLwtCacheInfo(CISLitColumns *columns, unsigned size) : m_columns(columns), m_size(size)
{
    reset();
}
