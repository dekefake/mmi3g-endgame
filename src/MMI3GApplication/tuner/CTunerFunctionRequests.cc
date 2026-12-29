/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CDiversityFunction9selectAllEv=0x084e5430 _ZN21CMostTunerPropertyf097prepareEv=0x084e93d4 _ZN24CTunerFBlockNameFunction10requestGetEv=0x084e8384 */
#include "../most/CMostRequestFunction.h"

class CDiversityFunction : public CMostPropertyRequest {
public:
    int selectAll();
};

int CDiversityFunction::selectAll()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CTunerFBlockNameFunction : public CMostPropertyRequest {
public:
    int requestGet();
};

int CTunerFBlockNameFunction::requestGet()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}

class CMostTunerPropertyf09 : public CMostPropertyRequest {
public:
    int prepare();
};

int CMostTunerPropertyf09::prepare()
{
    if (!m_getParameters.isSet(0))
        m_getParameters.set(0);
    return 1;
}
