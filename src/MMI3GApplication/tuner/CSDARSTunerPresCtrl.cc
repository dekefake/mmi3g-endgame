/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN14CTVProgramListC1ER18CTVProgramListData=0x084750b0 _ZN24CDABEngineeringFrequencyC1Ev=0x09076f4c */
#include "CHBString.h"

class CSDARSCategory;
class CSDARSStation;
class CTVProgramListData;

class CTVProgramList {
public:
    CTVProgramList(CTVProgramListData &tvProgramListData);

    int m_value;
    CHBString m_string;
    int m_value2;
    signed char m_flag;
};

class CDABEngineeringFrequencyDABList {
public:
    void clear() __asm__("FUN_088b6958");
};

class CDABEngineeringFrequency {
public:
    CDABEngineeringFrequency();

    int m_pad;
    CHBString m_string;
    int m_pad2;
};

class CSDARSStationList {
public:
    CSDARSStation &at(int) __asm__("FUN_0892b644");

    int m_value;
};

class CSDARSTunerPresCtrl {
public:
    void printStation(int, CSDARSStation &) __asm__("FUN_08956d84");
    void printCategory(int, CSDARSCategory &) __asm__("FUN_08957680");
    void printCategoryList() __asm__("FUN_08958db8");
    void printStationList() __asm__("FUN_08958e04");

    int m_pad[63];
    CSDARSStationList m_darsStationList;
    int m_pad2[7];
    int m_value;
};

class CTVProgramListData {
public:
    int m_value;
    CHBString m_string;
    int m_value2;
    signed char m_flag;
};

void resize(CDABEngineeringFrequencyDABList *, int, CDABEngineeringFrequency *) __asm__("FUN_088b68d8");
CSDARSCategory *handle(const int &, int) __asm__("FUN_0892b60c");

CTVProgramList::CTVProgramList(CTVProgramListData &tvProgramListData)
    : m_value(tvProgramListData.m_value), m_string(tvProgramListData.m_string)
{
    m_value2 = tvProgramListData.m_value2;
    m_flag = tvProgramListData.m_flag;
}

void CDABEngineeringFrequencyDABList::clear()
{
    CDABEngineeringFrequency dabEngineeringFrequency;
    resize(this, 0, &dabEngineeringFrequency);
}

void CSDARSTunerPresCtrl::printCategoryList()
{
    const int *result = &m_value;
    for (int i = 0; i < *result; i++) {
        int result2 = i;
        CSDARSCategory *darsCategory = handle(*result, i);
        printCategory(result2, *darsCategory);
    }
}

void CSDARSTunerPresCtrl::printStationList()
{
    CSDARSStationList *darsStationList = &m_darsStationList;
    for (int i = 0; i < darsStationList->m_value; i++) {
        int result = i;
        CSDARSStation *darsStation = &darsStationList->at(i);
        printStation(result, *darsStation);
    }
}
