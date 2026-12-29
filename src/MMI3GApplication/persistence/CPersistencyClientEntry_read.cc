/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CPersistencyClientEntry.h"

void CPersistencyClientEntry::readProfileData(unsigned short &majorVersion, unsigned short &minorVersion, const unsigned char &setId, CHBByteStream &data)
{
    CPersistencyDataSet *dataSet = findDataSet(m_profileDataSets, setId);
    if (dataSet) {
        data = dataSet->data();
        majorVersion = dataSet->majorVersion();
        minorVersion = dataSet->minorVersion();
    }
}

void CPersistencyClientEntry::readGeneralData(unsigned short &majorVersion, unsigned short &minorVersion, const unsigned char &setId, CHBByteStream &data)
{
    CPersistencyDataSet *dataSet = findDataSet(m_generalDataSets, setId);
    if (dataSet) {
        data = dataSet->data();
        majorVersion = dataSet->majorVersion();
        minorVersion = dataSet->minorVersion();
    }
}
