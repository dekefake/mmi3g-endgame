/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN18CSPHNavAudiNG3Impl24requestSdsSetDestinationERKiRK9CHBStringRKtS4_S1_=0x08570dc4 */
class CHBString;

class CSPHNavSDSCtrl {
public:
    void requestSdsSetDestination(const int &destinationType, const CHBString &destinationValue, const unsigned short &refinementLevel,
                                  const CHBString &fileName, const int &columns) __asm__("FUN_085981c4");

    int m_0;
};

struct SNavObject2708 {
    int m_0[59];
    int m_236;
};

class CSPHNavAudiNG3Impl {
public:
    void requestSdsSetDestination(const int &destinationType, const CHBString &destinationValue, const unsigned short &refinementLevel,
                                  const CHBString &fileName, const int &columns);

private:
    int m_0[677];
    SNavObject2708 *m_2708;
    CSPHNavSDSCtrl m_sdsCtrl;
};

void CSPHNavAudiNG3Impl::requestSdsSetDestination(const int &destinationType, const CHBString &destinationValue, const unsigned short &refinementLevel,
                                                  const CHBString &fileName, const int &columns)
{
    m_2708->m_236 = 1;
    m_sdsCtrl.requestSdsSetDestination(destinationType, destinationValue, refinementLevel, fileName, columns);
}
