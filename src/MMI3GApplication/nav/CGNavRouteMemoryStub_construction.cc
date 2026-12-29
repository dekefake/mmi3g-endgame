/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavSelectionC1Ev=0x08d66e20 _ZN13SHbListItem38C1ERKS_=0x0817d2c4 _ZN16CHBMessageStreamC1ERKS_=0x0807d454 _ZN16CNavSegmentCardsC1Ev=0x0815d990 _ZN30CSGRouteTreeExtensionResponse2C1ER15CHBOutputStream=0x08180900 */
class CHBOutputStream;

class CHBMessageStream {
public:
    CHBMessageStream(const CHBMessageStream &other);
    ~CHBMessageStream();

    char m_data[4];
};

class SHbListItem38 {
public:
    SHbListItem38(const SHbListItem38 &other);

    int m_0;
    int m_4;
    CHBMessageStream m_8;
};

class CNavSelection {
public:
    CNavSelection();
    ~CNavSelection();

    char m_data0[740];
};

class CNavSegmentCards {
public:
    CNavSegmentCards();
    ~CNavSegmentCards();

    char m_data[4];
};

class CSGRouteTreeExtensionResponse {
public:
    char m_data0[20];
};

class CSGRouteTreeExtensionResponse2 {
public:
    CSGRouteTreeExtensionResponse2(CHBOutputStream &stream);

    CSGRouteTreeExtensionResponse m_0;
    CNavSelection m_20;
    CNavSegmentCards m_760;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGRouteTreeExtensionResponse &value) __asm__("FUN_081807b4");

SHbListItem38::SHbListItem38(const SHbListItem38 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

CSGRouteTreeExtensionResponse2::CSGRouteTreeExtensionResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}
