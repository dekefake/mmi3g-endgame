/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CGMapSymbolicJVStyleDB=0x093e0fe8 _ZN15CGMapRGSStyleDBD2Ev=0x08d551ac _ZN22CGMapSymbolicJVStyleDBD1Ev=0x080bef94 _ZN24CGMapJVTransformationRowC1Eih=0x080bf118 */

#pragma interface

class CGMapJVTransformationRow {
public:
    CGMapJVTransformationRow(int value1, unsigned char value2);

    int m_0;
    unsigned char m_4;
};

class CGMapRGSStyleDB {
public:
    virtual ~CGMapRGSStyleDB();

    int m_4[57];
};

class CGMapSymbolicJVStyleDB : public CGMapRGSStyleDB {
public:
    virtual ~CGMapSymbolicJVStyleDB();

    int m_232;
    int m_236[2];
    int m_244;
};

CGMapSymbolicJVStyleDB::~CGMapSymbolicJVStyleDB()
{
    m_244 = 0;
    m_232 = 0;
}

CGMapJVTransformationRow::CGMapJVTransformationRow(int value1, unsigned char value2)
{
    m_0 = value1;
    m_4 = value2;
}
