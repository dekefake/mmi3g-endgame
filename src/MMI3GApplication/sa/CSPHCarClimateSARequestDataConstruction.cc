/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SAuxTimerDataC1Ev=0x0914463a _ZN27CSPHCarClimateSARequestDataC1Ev=0x0909e3f4 */

class SAuxTimerData {
public:
    SAuxTimerData();

    int m_0;
};

class CSPHCarClimateSARequestData {
public:
    CSPHCarClimateSARequestData();

private:
    int m_0;
    SAuxTimerData m_4;
};

CSPHCarClimateSARequestData::CSPHCarClimateSARequestData()
{
}
