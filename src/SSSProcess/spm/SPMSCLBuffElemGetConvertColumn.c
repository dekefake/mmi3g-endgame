/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemGetConvertColumn(struct SPMSCLBuffElem *scl, char **value)
{
    int ret;

    if (scl == 0 || value == 0) {
        ret = 0;
    } else {
        *value = scl->convertColumn;
        ret = 1;
    }
    return ret;
}

int SPMSCLBuffElemGetEntryCnt(struct SPMSCLBuffElem *scl, int *value)
{
    int ret;

    if (scl == 0 || value == 0) {
        ret = 0;
    } else {
        *value = scl->entryCnt;
        ret = 1;
    }
    return ret;
}

int SPMSCLBuffElemGetDBIDSize(struct SPMSCLBuffElem *scl, int *value)
{
    int ret;

    if (scl == 0 || value == 0) {
        ret = 0;
    } else {
        *value = scl->dbidSize;
        ret = 1;
    }
    return ret;
}

int SPMSCLBuffElemGetSMLFileName(struct SPMSCLBuffElem *scl, char **value)
{
    int ret;

    if (scl == 0 || value == 0) {
        ret = 0;
    } else {
        *value = scl->smlName;
        ret = 1;
    }
    return ret;
}

int SPMSCLBuffElemGetSMLFileEncoding(struct SPMSCLBuffElem *scl, char **value)
{
    int ret;

    if (scl == 0 || value == 0) {
        ret = 0;
    } else {
        *value = scl->encoding;
        ret = 1;
    }
    return ret;
}

int SPMSCLBuffElemGetSMLCountry(struct SPMSCLBuffElem *scl, char **value)
{
    int ret;

    if (scl == 0 || value == 0) {
        ret = 0;
    } else {
        *value = scl->country;
        ret = 1;
    }
    return ret;
}

int SPMSCLBuffElemGetSMLLanguage(struct SPMSCLBuffElem *scl, char **value)
{
    int ret;

    if (scl == 0 || value == 0) {
        ret = 0;
    } else {
        *value = scl->language;
        ret = 1;
    }
    return ret;
}
