/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SMediaItemD1Ev=0x083d1964 _ZN8CMcdRuleD1Ev=0x08467b40 */

class CMcdRule {
public:
    ~CMcdRule();
};

class SMediaItem {
public:
    ~SMediaItem();

private:
    int m_pad0;
    CMcdRule m_mcdRule;
};

SMediaItem::~SMediaItem()
{
}
