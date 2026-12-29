/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN18CGrmDbmJobCorridorD1Ev=0x0820bff4 _ZN31CSectionOptionsGrmFullScoutBaseD2Ev=0x0820bf38 _ZTV18CGrmDbmJobCorridor=0x0941d724 _ZdlPv=0x0807e414 */
#pragma interface

class CSectionOptionsGrmFullScoutBase {
public:
    virtual ~CSectionOptionsGrmFullScoutBase();

    int m_4[9];
};

class CGrmDbmJobCorridor : public CSectionOptionsGrmFullScoutBase {
public:
    virtual ~CGrmDbmJobCorridor();

private:
    int m_40;
    int m_44;
};

CGrmDbmJobCorridor::~CGrmDbmJobCorridor()
{
    m_40 = 0;
    m_44 = 0;
}
