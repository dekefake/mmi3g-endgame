/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN18CVideoFeatureEntryD1Ev=0x0842c784 */

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CVideoFeatureEntry {
public:
    ~CVideoFeatureEntry();

private:
    int m_0;
    CMostPayload m_4;
};

CVideoFeatureEntry::~CVideoFeatureEntry()
{
}
