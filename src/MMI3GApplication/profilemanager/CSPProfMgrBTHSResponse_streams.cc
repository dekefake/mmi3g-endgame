/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBOutputStream;
class CSPHVCardExchangeResponsePartA;

class CHBInputStream {
public:
    CHBInputStream *doCSPProfMgrBTHSResponse(CSPHVCardExchangeResponsePartA *sphvCardExchangeResponsePartA) __asm__("FUN_091d2238");
};

class CSPHVCardExchangeResponsePartA2 {
public:
    char m_data0[4];
};

class SData {
public:
    int update2(CHBOutputStream &) const __asm__("FUN_091d2340");

    char m_data[4];
};

class CSPProfMgrBTHSResponse {
public:
    CSPHVCardExchangeResponsePartA2 m_0;
    SData m_4;
};

class SData2 {
public:
    int update(CHBInputStream *) __asm__("FUN_091d21c4");

    char m_data[4];
};

class CSPHVCardExchangeResponsePartA {
public:
    char m_unused0[4];
    SData2 m_4;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHVCardExchangeResponsePartA &value) __asm__("FUN_09126fec");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHVCardExchangeResponsePartA2 &value) __asm__("FUN_0912700a");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrBTHSResponse &value) __asm__("FUN_091d23a8");

CHBInputStream *CHBInputStream::doCSPProfMgrBTHSResponse(CSPHVCardExchangeResponsePartA *sphvCardExchangeResponsePartA)
{
    *this >> *sphvCardExchangeResponsePartA;
    sphvCardExchangeResponsePartA->m_4.update(this);
    return this;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPProfMgrBTHSResponse &value)
{
    stream << value.m_0;
    value.m_4.update2(stream);
    return stream;
}
