/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CDmsStatementC1Ei=0x08309d88 _ZN13CHBSqlIntListC1Ei=0x080728b0 _ZN19CHBSqlJobQueryMultiC1EiiiiPii=0x0831b524 _ZN9CHBSqlJobC2Ev=0x08321cc0 _ZN9CHBStringC1Ei=0x08078b38 _ZTV19CHBSqlJobQueryMulti=0x09487fec */
#pragma interface

class CDmsStatement;
class CHBSqlIntList;
class CHBSqlJob;
class CHBString;
class CHBSqlJobQueryMulti;

class CDmsStatement {
public:
    CDmsStatement(int);

    int m_0;
};

class CHBSqlIntList {
public:
    CHBSqlIntList(int);

    int m_0;
};

class CHBSqlJob {
public:
    virtual ~CHBSqlJob();
    CHBSqlJob();
};

class CHBString {
public:
    CHBString(int);

    int m_0;
};

class CHBSqlJobQueryMulti : public CHBSqlJob {
public:
    CHBSqlJobQueryMulti(int, int, int, int, int *, int);
    virtual ~CHBSqlJobQueryMulti();

    int m_pad4[13];
    CDmsStatement m_56;
    int m_pad60[15];
    int m_120;
    int m_124;
    CHBSqlIntList m_128;
    int m_pad132[3];
    int m_144;
    int m_148;
    int m_152;
    int m_156;
    int m_160;
    CHBString m_164;
    int m_168;
};

CHBSqlJobQueryMulti::CHBSqlJobQueryMulti(int value, int value2, int value3, int value4, int *data, int value5)
    : m_56(value4), m_120(*data), m_124(0), m_128(42), m_144(-1), m_148(-1), m_152(value2), m_156(-1), m_160(0), m_164(value5)
{
    m_168 = 0;
}
