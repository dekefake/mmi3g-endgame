/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN34CDMSStatementsDataBaseBaseMember12D1Ev=0x087cb2c0 _ZN41CDMSStatementsDataBaseBaseMember12Member4D1Ev=0x08327d48 _ZN9CHBStringD1Ev=0x08077774 */

struct CDMSStatementsDataBaseBaseMember12Member4 {
    ~CDMSStatementsDataBaseBaseMember12Member4();
    int m_0;
};

struct CHBString {
    ~CHBString();
    int m_0;
};

struct CDMSStatementsDataBaseBaseMember12 {
    ~CDMSStatementsDataBaseBaseMember12();
    CHBString m_0;
    CDMSStatementsDataBaseBaseMember12Member4 m_4;
};

CDMSStatementsDataBaseBaseMember12::~CDMSStatementsDataBaseBaseMember12()
{
}
