/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN16CHBInsertRequestC1Ev=0x08c69724 _ZN11SMostItem44C1Ev=0x08c6985c _ZN19CInsertRequestsBaseD2Ev=0x08c69894 _ZN17CHBInsertRequestsD1Ev=0x08c698ac */

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CHBInsertRequest {
public:
    CHBInsertRequest();

    int m_0[2];
    CMostPayload m_8;
};

class CInsertRequestsBase {
public:
    ~CInsertRequestsBase();

    int m_0;
};

class CHBInsertRequests : public CInsertRequestsBase {
public:
    ~CHBInsertRequests();
};

class SMostItem44 {
public:
    SMostItem44();

    short m_0;
    short m_2;
    int m_4;
};

CHBInsertRequest::CHBInsertRequest()
{
}

SMostItem44::SMostItem44()
{
    m_0 = 0;
    m_4 = 0;
}

CHBInsertRequests::~CHBInsertRequests()
{
}
