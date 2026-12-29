/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CGPacketizerConnection=0x098572bc _ZN15CHBRecordColumnD1Ev=0x0805f374 _ZN22CGPacketizerConnectionD0Ev=0x08de1344 _ZdlPv=0x0807e414 */

#pragma interface

class CHBRecordColumn {
public:
    ~CHBRecordColumn();

    int m_0;
};

class CGPacketizerConnection {
public:
    virtual ~CGPacketizerConnection();

private:
    int m_4[4];
    CHBRecordColumn m_20;
    int m_24[3];
    CHBRecordColumn m_36;
};

CGPacketizerConnection::~CGPacketizerConnection()
{
}
