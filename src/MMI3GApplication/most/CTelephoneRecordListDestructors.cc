/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN15CHBRecordColumnD2Ev=0x0805f374 _ZdlPv=0x0807e414 _ZN28CHBFunctionPropArrayOfRecordD2Ev=0x080a80cc _ZTV33CMostConnectionStatusListFunction=0x09973e10 _ZN33CMostConnectionStatusListFunctionD1Ev=0x08ff0f84 _ZN33CMostConnectionStatusListFunctionD0Ev=0x08ff0e38 _ZN33CMostConnectionStatusListFunction5resetEv=0x08ff08ac _ZN29CMostPairedDeviceListFunction5resetEv=0x08ff0d34 _ZTV23CPhonebookRecordList205=0x0997768c _ZN23CPhonebookRecordList205D1Ev=0x090098b0 _ZN23CPhonebookRecordList205D0Ev=0x090097a4 _ZN23CPhonebookRecordList2055resetEv=0x0900912c _ZTV23CTelephoneRecordList253=0x09978a4c _ZN23CTelephoneRecordList253D1Ev=0x0901b4f8 _ZN23CTelephoneRecordList253D0Ev=0x0901b42c _ZN23CTelephoneRecordList2535resetEv=0x09019e78 _ZTV23CTelephoneRecordList25a=0x09978be0 _ZN23CTelephoneRecordList25aD1Ev=0x0901c260 _ZN23CTelephoneRecordList25aD0Ev=0x0901c194 _ZN23CTelephoneRecordList25a5resetEv=0x0901ab64 _ZTV23CTelephoneRecordList421=0x099792a8 _ZN23CTelephoneRecordList421D1Ev=0x0901c050 _ZN23CTelephoneRecordList421D0Ev=0x0901bf04 _ZN23CTelephoneRecordList4215resetEv=0x0901a94c _ZTV23CTelephoneRecordList425=0x09979494 _ZN23CTelephoneRecordList425D1Ev=0x0901b688 _ZN23CTelephoneRecordList425D0Ev=0x0901b5bc _ZN23CTelephoneRecordList4255resetEv=0x0901a148 _ZN23CTelephoneRecordList5005resetEv=0x0901a650 _ZTV23CTelephoneRecordList505=0x09979d8c _ZN23CTelephoneRecordList505D1Ev=0x0901b368 _ZN23CTelephoneRecordList505D0Ev=0x0901b29c _ZN23CTelephoneRecordList5055resetEv=0x09019954 _ZTV23CTelephoneRecordList512=0x0997a034 _ZN23CTelephoneRecordList512D1Ev=0x0901b158 _ZN23CTelephoneRecordList512D0Ev=0x0901b00c _ZN23CTelephoneRecordList5125resetEv=0x09019878 _ZTV23CTelephoneRecordList513=0x0997a0b4 _ZN23CTelephoneRecordList513D1Ev=0x0901af08 _ZN23CTelephoneRecordList513D0Ev=0x0901adfc _ZN23CTelephoneRecordList5135resetEv=0x090197c8 _ZTV23CTelephoneRecordList520=0x0997a1b0 _ZN23CTelephoneRecordList520D1Ev=0x0901baa8 _ZN23CTelephoneRecordList520D0Ev=0x0901b95c _ZN23CTelephoneRecordList5205resetEv=0x0901a280 _ZTV23CTelephoneRecordList550=0x0997a360 _ZN23CTelephoneRecordList550D1Ev=0x0901b858 _ZN23CTelephoneRecordList550D0Ev=0x0901b74c _ZN23CTelephoneRecordList5505resetEv=0x0901a1d0 _ZTV23CTelephoneRecordListc5d=0x0997b3b0 _ZN23CTelephoneRecordListc5dD1Ev=0x0901acf8 _ZN23CTelephoneRecordListc5dD0Ev=0x0901abec _ZN23CTelephoneRecordListc5d5resetEv=0x090194d8 */
#include "CMostConnectionFunctions.h"
#include "CPhonebookRecordLists.h"
#include "CTelephoneRecordLists.h"

CMostConnectionStatusListFunction::~CMostConnectionStatusListFunction()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_states.slot(i);
        m_states.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_addresses.slot(i);
        m_addresses.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_signalLevels.slot(i);
        m_signalLevels.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_transmitPowers.slot(i);
        m_transmitPowers.remove(i, i);
        delete parameter;
    }
}

void CMostConnectionStatusListFunction::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_states.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_addresses.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_signalLevels.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_transmitPowers.slot(i)->initialize();
    m_196 = 0;
}

void CMostPairedDeviceListFunction::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_names.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_addresses.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_deviceClasses.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_kinds.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_states.slot(i)->initialize();
    m_196 = 0;
}

CPhonebookRecordList205::~CPhonebookRecordList205()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_ids.slot(i);
        m_ids.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_totals.slot(i);
        m_totals.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_used.slot(i);
        m_used.remove(i, i);
        delete parameter;
    }
}

void CPhonebookRecordList205::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_ids.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_totals.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_used.slot(i)->initialize();
    m_196 = 0;
}

CTelephoneRecordList253::~CTelephoneRecordList253()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_states.slot(i);
        m_states.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_modes.slot(i);
        m_modes.remove(i, i);
        delete parameter;
    }
}

void CTelephoneRecordList253::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_states.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_modes.slot(i)->initialize();
    m_196 = 0;
}

CTelephoneRecordList25a::~CTelephoneRecordList25a()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_numbers.slot(i);
        m_numbers.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_names.slot(i);
        m_names.remove(i, i);
        delete parameter;
    }
}

void CTelephoneRecordList25a::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_numbers.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_names.slot(i)->initialize();
    m_196 = 0;
}

CTelephoneRecordList421::~CTelephoneRecordList421()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_availability.slot(i);
        m_availability.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_codes.slot(i);
        m_codes.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_names.slot(i);
        m_names.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_technology.slot(i);
        m_technology.remove(i, i);
        delete parameter;
    }
}

void CTelephoneRecordList421::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_availability.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_codes.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_names.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_technology.slot(i)->initialize();
    m_196 = 0;
}

CTelephoneRecordList425::~CTelephoneRecordList425()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column0.slot(i);
        m_column0.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column1.slot(i);
        m_column1.remove(i, i);
        delete parameter;
    }
}

void CTelephoneRecordList425::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_column0.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column1.slot(i)->initialize();
    m_196 = 0;
}

void CTelephoneRecordList500::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_indexes.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_statuses.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_addresses.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_dates.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_texts.slot(i)->initialize();
    m_196 = 0;
}

CTelephoneRecordList505::~CTelephoneRecordList505()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column0.slot(i);
        m_column0.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column1.slot(i);
        m_column1.remove(i, i);
        delete parameter;
    }
}

void CTelephoneRecordList505::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_column0.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column1.slot(i)->initialize();
    m_196 = 0;
}

CTelephoneRecordList512::~CTelephoneRecordList512()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column0.slot(i);
        m_column0.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column1.slot(i);
        m_column1.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column2.slot(i);
        m_column2.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column3.slot(i);
        m_column3.remove(i, i);
        delete parameter;
    }
}

void CTelephoneRecordList512::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_column0.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column1.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column2.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column3.slot(i)->initialize();
    m_196 = 0;
}

CTelephoneRecordList513::~CTelephoneRecordList513()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_kinds.slot(i);
        m_kinds.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_used.slot(i);
        m_used.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_totals.slot(i);
        m_totals.remove(i, i);
        delete parameter;
    }
}

void CTelephoneRecordList513::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_kinds.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_used.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_totals.slot(i)->initialize();
    m_196 = 0;
}

CTelephoneRecordList520::~CTelephoneRecordList520()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column0.slot(i);
        m_column0.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column1.slot(i);
        m_column1.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column2.slot(i);
        m_column2.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column3.slot(i);
        m_column3.remove(i, i);
        delete parameter;
    }
}

void CTelephoneRecordList520::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_column0.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column1.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column2.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column3.slot(i)->initialize();
    m_196 = 0;
}

CTelephoneRecordList550::~CTelephoneRecordList550()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column0.slot(i);
        m_column0.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column1.slot(i);
        m_column1.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column2.slot(i);
        m_column2.remove(i, i);
        delete parameter;
    }
}

void CTelephoneRecordList550::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_column0.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column1.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column2.slot(i)->initialize();
    m_196 = 0;
}

CTelephoneRecordListc5d::~CTelephoneRecordListc5d()
{
    int i;
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column0.slot(i);
        m_column0.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column1.slot(i);
        m_column1.remove(i, i);
        delete parameter;
    }
    for (i = m_recordCount - 1; i >= 0; i--) {
        CHBParameter *parameter = m_column2.slot(i);
        m_column2.remove(i, i);
        delete parameter;
    }
}

void CTelephoneRecordListc5d::reset()
{
    vf2c();
    int i;
    for (i = 0; i < m_recordCount; i++)
        m_column0.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column1.slot(i)->initialize();
    for (i = 0; i < m_recordCount; i++)
        m_column2.slot(i)->initialize();
    m_196 = 0;
}
