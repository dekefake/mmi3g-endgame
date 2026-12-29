/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN32CSPHInfotainmentRecorderResponseC1ER15CHBOutputStream=0x0917f2b4 _ZN32CSPHInfotainmentRecorderResponseC1Ev=0x0917f0b8 _ZN9CDmsOrderC1Ev=0x0810f770 */
class CHBOutputStream;

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();
    ~CGTmcEventCodeList();

    char m_data[4];
};

class CDmsOrder {
public:
    CDmsOrder();
    ~CDmsOrder();

    char m_data0[16];
};

class CSPHInfotainmentRecorderResponse {
public:
    CSPHInfotainmentRecorderResponse(CHBOutputStream &stream);
    int update(CHBOutputStream &) const __asm__("FUN_081692d0");
    CSPHInfotainmentRecorderResponse();

    CDmsOrder m_0;
    CGTmcEventCodeList m_16;
};

int update2(const CGTmcEventCodeList *, CHBOutputStream &) __asm__("FUN_080625e4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHInfotainmentRecorderResponse &value) __asm__("FUN_0917f110");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CDmsOrder &value) __asm__("FUN_0917f248");

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHInfotainmentRecorderResponse &value)
{
    value.update(stream);
    update2(&value.m_16, stream);
    return stream;
}

CSPHInfotainmentRecorderResponse::CSPHInfotainmentRecorderResponse(CHBOutputStream &stream)
{
    stream << m_0;
}

CSPHInfotainmentRecorderResponse::CSPHInfotainmentRecorderResponse()
{
}
