/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CHBDmsSourceChangeC2Ev=0x0832fff8 _ZN20CHBDmsSourceResponseC1Ev=0x08330cb0 _ZN20CHBDmsSourceResponseC1ERKS_=0x08330cd0 _ZN18CHBDmsSourceChangeD2Ev=0x08330060 _ZN20CHBDmsSourceResponseD1Ev=0x08330d08 */

class CHBDmsError;

class CHBDmsSourceChange {
public:
    CHBDmsSourceChange();
    ~CHBDmsSourceChange();

    int m_0[2];
};

class CHBDmsSourceResponse : public CHBDmsSourceChange {
public:
    CHBDmsSourceResponse();
    CHBDmsSourceResponse(const CHBDmsSourceResponse &other);
    ~CHBDmsSourceResponse();
    CHBDmsError &operator=(const CHBDmsSourceResponse &other) __asm__("FUN_08330018");

private:
    int m_8;
};

CHBDmsSourceResponse::CHBDmsSourceResponse()
{
    m_8 = 0;
}

CHBDmsSourceResponse::CHBDmsSourceResponse(const CHBDmsSourceResponse &other)
{
    m_8 = 0;
    operator=(other);
    m_8 = other.m_8;
}

CHBDmsSourceResponse::~CHBDmsSourceResponse()
{
}
