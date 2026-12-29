/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#pragma interface
#include "CHBFunctionRecordArray.h"
#include "CHBRecordColumn.h"
#include "CHBValueParameter.h"

class CMostRecordListSetter : public CHBFunctionPropArrayOfRecord {
public:
    int setColumn1(int index, int value) __asm__("FUN_08ff01b4");
    int setColumn2(int index, int value) __asm__("FUN_08ff0254");
    int setColumn3(int index, int value) __asm__("FUN_08ff080c");
    int setColumn4(int index, int value) __asm__("FUN_08ff0988");
    int setColumn5(int index, int value) __asm__("FUN_08ff0b58");
    int setColumn6(int index, int value) __asm__("FUN_08ff0bf8");
    int setColumn7(int index, int value) __asm__("FUN_09009468");
    int setColumn8(int index, int value) __asm__("FUN_09009564");
    int setColumn9(int index, int value) __asm__("FUN_0901a3b8");
    int setColumn10(int index, int value) __asm__("FUN_0901a4b4");
    int setColumn11(int index, int value) __asm__("FUN_0901a5b0");
    int setColumn12(int index, int value) __asm__("FUN_0901a7b0");
    int setColumn13(int index, int value) __asm__("FUN_0901a8ac");
    int setColumn14(int index, int value) __asm__("FUN_0901aa28");
    int setColumn15(int index, int value) __asm__("FUN_08e1bc10");
    int setColumn16(int index, int value) __asm__("FUN_08e1bcb4");
    int setColumn17(int index, int value) __asm__("FUN_08e1bd58");
    int setColumn18(int index, int value) __asm__("FUN_08e1bdfc");
    int setColumn19(int index, int value) __asm__("FUN_08ff0394");
    int setColumn20(int index, int value) __asm__("FUN_08ff0438");
    int setColumn21(int index, int value) __asm__("FUN_08ff04dc");
    int setColumn22(int index, int value) __asm__("FUN_08ff0580");
    int setColumn23(int index, int value) __asm__("FUN_09008f44");
    int setColumn24(int index, int value) __asm__("FUN_09008fe8");
    int setColumn25(int index, int value) __asm__("FUN_09009324");
    int setColumn26(int index, int value) __asm__("FUN_090195e0");
    int setColumn27(int index, int value) __asm__("FUN_09019684");

private:
    CHBRecordColumn m_columns[8];
};

int CMostRecordListSetter::setColumn1(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[3].slot(index))->vf3c(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 3)) {
                m_statusMask.set(index * m_recordWidth + 3);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn2(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[2].slot(index))->vf3c(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 2)) {
                m_statusMask.set(index * m_recordWidth + 2);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn3(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[1].slot(index))->vf2c(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 1)) {
                m_statusMask.set(index * m_recordWidth + 1);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn4(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[3].slot(index))->vf2c(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 3)) {
                m_statusMask.set(index * m_recordWidth + 3);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn5(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[2].slot(index))->vf2c(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 2)) {
                m_statusMask.set(index * m_recordWidth + 2);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn6(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[1].slot(index))->vf2c(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 1)) {
                m_statusMask.set(index * m_recordWidth + 1);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn7(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[4].slot(index))->vf38(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 4)) {
                m_statusMask.set(index * m_recordWidth + 4);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn8(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[1].slot(index))->vf28(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 1)) {
                m_statusMask.set(index * m_recordWidth + 1);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn9(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[4].slot(index))->vf28(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 4)) {
                m_statusMask.set(index * m_recordWidth + 4);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn10(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[3].slot(index))->vf28(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 3)) {
                m_statusMask.set(index * m_recordWidth + 3);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn11(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[2].slot(index))->vf28(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 2)) {
                m_statusMask.set(index * m_recordWidth + 2);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn12(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[2].slot(index))->vf28(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 2)) {
                m_statusMask.set(index * m_recordWidth + 2);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn13(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[1].slot(index))->vf28(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 1)) {
                m_statusMask.set(index * m_recordWidth + 1);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn14(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[1].slot(index))->vf28(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 1)) {
                m_statusMask.set(index * m_recordWidth + 1);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn15(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[2].slot(index))->vf40(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 2)) {
                m_statusMask.set(index * m_recordWidth + 2);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn16(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[1].slot(index))->vf44(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 1)) {
                m_statusMask.set(index * m_recordWidth + 1);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn17(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[2].slot(index))->vf44(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 2)) {
                m_statusMask.set(index * m_recordWidth + 2);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn18(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[1].slot(index))->vf44(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 1)) {
                m_statusMask.set(index * m_recordWidth + 1);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn19(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[5].slot(index))->vf40(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 5)) {
                m_statusMask.set(index * m_recordWidth + 5);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn20(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[4].slot(index))->vf40(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 4)) {
                m_statusMask.set(index * m_recordWidth + 4);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn21(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[2].slot(index))->vf40(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 2)) {
                m_statusMask.set(index * m_recordWidth + 2);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn22(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[1].slot(index))->vf40(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 1)) {
                m_statusMask.set(index * m_recordWidth + 1);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn23(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[2].slot(index))->vf44(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 2)) {
                m_statusMask.set(index * m_recordWidth + 2);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn24(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[1].slot(index))->vf44(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 1)) {
                m_statusMask.set(index * m_recordWidth + 1);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn25(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[2].slot(index))->vf44(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 2)) {
                m_statusMask.set(index * m_recordWidth + 2);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn26(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[2].slot(index))->vf44(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 2)) {
                m_statusMask.set(index * m_recordWidth + 2);
                changed = 1;
            }
        }
    }
    return changed;
}
int CMostRecordListSetter::setColumn27(int index, int value)
{
    int changed = 0;
    if (index < m_maxRecords) {
        createRecords(index + 1);
        if (static_cast<CHBValueParameter *>(m_columns[1].slot(index))->vf44(value)) {
            if (!m_statusMask.isSet(index * m_recordWidth + 1)) {
                m_statusMask.set(index * m_recordWidth + 1);
                changed = 1;
            }
        }
    }
    return changed;
}
