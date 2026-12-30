/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN12CGTmcIdArrayC1ERKS_=0x0808aadc _ZN17CGTmcRatedMessageC1ERKhRK12CGTmcMessage=0x09349d80 */

class CGTmcIdArray
{
public:
    CGTmcIdArray(const CGTmcIdArray &other);
    int m_0[4];
};

class CGTmcMessage
{
public:
    int m_0;
    int m_4;
    short m_8;
    CGTmcIdArray m_ids;
    int m_28;
    int m_32;
};

class CGTmcRatedMessage
{
public:
    CGTmcRatedMessage(const unsigned char &rating, const CGTmcMessage &message);
    unsigned char m_rating;
    CGTmcMessage m_message;
};

CGTmcRatedMessage::CGTmcRatedMessage(const unsigned char &rating, const CGTmcMessage &message)
    : m_rating(rating),
      m_message(message)
{
}
