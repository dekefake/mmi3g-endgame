/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CSqlSchemaDataD1Ev=0x083193d4 _ZN12CHBSqlSchemaD1Ev=0x0831942c */

class CSqlSchemaData {
public:
    ~CSqlSchemaData();

    int m_0;
};

class CHBSqlSchema {
public:
    ~CHBSqlSchema();

private:
    int m_0;
    CSqlSchemaData m_4;
    int m_8[5];
    CSqlSchemaData m_28;
    int m_32[5];
    CSqlSchemaData m_52;
    int m_56[5];
    CSqlSchemaData m_76;
};

CHBSqlSchema::~CHBSqlSchema()
{
}
