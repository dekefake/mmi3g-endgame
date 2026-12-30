/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CTMCTunerEventBroker.h"

const CHBString &emptyText() __asm__("FUN_08c57b9c");

class CStationsRecords {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19();
    virtual void v20(), v21(), v22(), v23(), v24(), v25();
    virtual void selectRecord(unsigned char record);
};

class CStationsParameter {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19();
    virtual void v20();
    virtual const CHBString &text();
};

CStationsParameter *&parameterAt(const CTmcParameterRecords &records, int index) __asm__("FUN_0807193c");

const CHBString &CTmcStationsFunction::getString(const CTmcParameterRecords &records, int record)
{
    if (record >= m_maxRecords)
        return emptyText();
    ((CStationsRecords *)this)->selectRecord(record + 1);
    return parameterAt(records, record)->text();
}
