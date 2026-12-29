/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CNavEmptyRecordC1Ev=0x085ad8d8 _ZN20CTmcEventDetailsListC1Ev=0x085ad950 _ZN22CSPHTmcOnRouteResponseC1ER15CHBOutputStream=0x0906faa0 _ZN22CSPHTmcOnRouteResponseC1ERKS_=0x0906f934 _ZN22CSPHTmcOnRouteResponseC1Ev=0x0906f848 */
class CHBOutputStream;

class CTmcEventDetailsList {
public:
    CTmcEventDetailsList();
    ~CTmcEventDetailsList();
    int update(CHBOutputStream &) const __asm__("FUN_0906c2dc");
    CTmcEventDetailsList &operator=(const CTmcEventDetailsList &other) __asm__("FUN_0906b168");

    char m_data0[196];
};

class CNavEmptyRecord {
public:
    CNavEmptyRecord();
    ~CNavEmptyRecord();
    CNavEmptyRecord &operator=(const CNavEmptyRecord &other) __asm__("FUN_085aeff8");

    char m_data[4];
};

class CSPHTmcOnRouteResponse {
public:
    CSPHTmcOnRouteResponse();
    CSPHTmcOnRouteResponse(CHBOutputStream &stream);
    CSPHTmcOnRouteResponse(const CSPHTmcOnRouteResponse &other);

    CTmcEventDetailsList m_0;
    CTmcEventDetailsList m_196;
    CNavEmptyRecord m_392;
};

int update2(CHBOutputStream &, const CNavEmptyRecord *) __asm__("FUN_09050e24");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcOnRouteResponse &value) __asm__("FUN_0906f8b4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CTmcEventDetailsList &value) __asm__("FUN_0906fa20");

CSPHTmcOnRouteResponse::CSPHTmcOnRouteResponse()
{
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHTmcOnRouteResponse &value)
{
    value.m_0.update(stream);
    value.m_196.update(stream);
    update2(stream, &value.m_392);
    return stream;
}

CSPHTmcOnRouteResponse::CSPHTmcOnRouteResponse(const CSPHTmcOnRouteResponse &other)
{
    m_0 = other.m_0;
    m_196 = other.m_196;
    m_392 = other.m_392;
}

CSPHTmcOnRouteResponse::CSPHTmcOnRouteResponse(CHBOutputStream &stream)
{
    stream << m_0;
}
