/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CMostArrayPropertyD2Ev=0x08c603d4 _ZdlPv=0x0807e414 _ZN16CMostFieldVectorD2Ev=0x0805f374 _ZTV18CTVEpgListFunction=0x0997be00 _ZN18CTVEpgListFunctionD1Ev=0x090251e8 _ZN18CTVEpgListFunctionD0Ev=0x09024e20 _ZTV22CTVProgramListFunction=0x0997b954 _ZN22CTVProgramListFunctionD1Ev=0x0902570c _ZN22CTVProgramListFunctionD0Ev=0x090255a8 _ZTV11CTVArray207=0x0997b61c _ZN11CTVArray207D1Ev=0x09025b30 _ZN11CTVArray207D0Ev=0x09025868 */
#include "CTVHI01Functions.h"

CTVEpgListFunction::~CTVEpgListFunction()
{
    int i;
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column0.at(i);
        m_column0.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column1.at(i);
        m_column1.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column2.at(i);
        m_column2.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column3.at(i);
        m_column3.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column4.at(i);
        m_column4.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column5.at(i);
        m_column5.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column6.at(i);
        m_column6.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column7.at(i);
        m_column7.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column8.at(i);
        m_column8.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column9.at(i);
        m_column9.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column10.at(i);
        m_column10.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column11.at(i);
        m_column11.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column12.at(i);
        m_column12.remove(i, i);
        delete field;
    }
    getMostDevice()->release(m_connection);
}

CTVProgramListFunction::~CTVProgramListFunction()
{
    int i;
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column0.at(i);
        m_column0.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column1.at(i);
        m_column1.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column2.at(i);
        m_column2.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column3.at(i);
        m_column3.remove(i, i);
        delete field;
    }
    getMostDevice()->release(m_connection);
}

CTVArray207::~CTVArray207()
{
    int i;
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column0.at(i);
        m_column0.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column1.at(i);
        m_column1.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column2.at(i);
        m_column2.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column3.at(i);
        m_column3.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column4.at(i);
        m_column4.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column5.at(i);
        m_column5.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column6.at(i);
        m_column6.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column7.at(i);
        m_column7.remove(i, i);
        delete field;
    }
    for (i = m_rows - 1; i >= 0; i--) {
        CMostField *field = m_column8.at(i);
        m_column8.remove(i, i);
        delete field;
    }
    getMostDevice()->release(m_connection);
}
