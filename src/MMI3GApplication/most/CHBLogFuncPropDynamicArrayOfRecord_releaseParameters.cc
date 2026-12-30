/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBLogFuncPropDynamicArrayOfRecord.h"

class CTagParameter {
public:
    virtual void v0(), v1(), v2(), v3(), v4(), v5(), v6(), v7(), v8(), v9();
    virtual void v10(), v11(), v12(), v13(), v14(), v15(), v16(), v17(), v18(), v19();
    virtual void v20(), v21(), v22(), v23(), v24(), v25(), v26(), v27();
    virtual unsigned short tag();
};

CTagParameter *&tagParameterAt(CHBParameterArray &parameters, int index) __asm__("FUN_08099458");
void removeRecords(void *records, int first, int last) __asm__("FUN_080a47a8");

void CHBLogFuncPropDynamicArrayOfRecord::releaseParameters(CHBParameterArray parameters)
{
    int index = indexOfTag(tagParameterAt(parameters, 0)->tag());
    if (index != -1)
        removeRecords(&m_records, index, index);
}
