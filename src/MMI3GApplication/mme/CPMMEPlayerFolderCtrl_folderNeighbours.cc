/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/mme -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBStringaSERKS_=0x080641d0 _ZN12CHBVariant64C1Ev=0x08328cc4 _ZN12CHBVariant64D1Ev=0x08305d40 _ZN9CMediaRowC1Ev=0x08f5b518 _ZN9CMediaRowD1Ev=0x08f5b550 */
#include "CPMMEPlayerFolderCtrl.h"

extern const CHBTraceInfo traceFolderList __asm__("d_09cf9f88");
extern const char sNoPath[] __asm__("d_0960fe54");
extern const char sLookingFor[] __asm__("s_09610504");
extern const char sFolder[] __asm__("s_0961053c");
extern const char sFound[] __asm__("s_09610564");
extern const char sPrevious[] __asm__("s_09610580");
extern const char sNoPrevious[] __asm__("s_096105a4");
extern const char sNext[] __asm__("s_096105d8");
extern const char sNoNext[] __asm__("s_096105fc");
extern const char sNotFound[] __asm__("s_0961062c");
extern const char sNoQuery[] __asm__("s_09610654");

struct CVariantResult {
    CVariantResult(const CVariantResult &result);
    int m_0[2];
};
CVariantResult getColumn(const CMediaRow *row, int column) __asm__("FUN_08f5b5a8");
CHBVariant64 &assignVariant(CHBVariant64 *to, const CVariantResult &from) __asm__("FUN_0832900c");
extern "C" void _ZN12CHBVariant64D1Ev(CVariantResult *value);
typedef void (*DestroyFunction)(CVariantResult *);

static inline bool isSkipQuery(const CMediaResultSet *result, const CMediaResultSet *query)
{
    return result == query && result != 0;
}

void CPMMEPlayerFolderCtrl::vcFolderList(CMediaResultSet *result)
{
    CHBTrace trace(&traceFolderList);
    if (isSkipQuery(result, m_skipQuery)) {
        unsigned count = result->rowCount();
        long long previousID = 0;
        long long nextID = 0;
        CHBString path(sNoPath);
        CMediaRow row;
        CHBVariant64 value;
        trace.info(sLookingFor, m_skipFolderID);
        long long folderID;
        int isFound = 0;
        unsigned i;
        for (i = 0; i < count; i++) {
            result->row(i, row);
            value = row.get(0);
            folderID = value.toInt64();
            value = row.get(1);
            path = value.toString();
            if (trace.isEnabled(64))
                trace.debug(sFolder, folderID, path.c_str());
            if (m_skipFolderID == folderID) {
                isFound = 1;
                break;
            }
        }
        if (isFound) {
            trace.info(sFound);

            unsigned next;
            if (i != 0) {
                next = i + 1;
                CMediaRow *rowOf = &row;
                CHBVariant64 *valueOf = &value;
                DestroyFunction destroy = _ZN12CHBVariant64D1Ev;
                result->row(i - 1, *rowOf);
                CVariantResult column = getColumn(rowOf, 0);
                assignVariant(valueOf, column);
                destroy(&column);
                previousID = valueOf->toInt64();
                trace.info(sPrevious, previousID);
            } else {
                CMediaRow *rowOf = &row;
                CHBVariant64 *valueOf = &value;
                DestroyFunction destroy = _ZN12CHBVariant64D1Ev;
                __asm__("" : : "r"(rowOf), "r"(valueOf), "r"(destroy));
                next = i + 1;
                __asm__("" : : "r"(next));
                trace.info(sNoPrevious);
                previousID = folderID;
            }
            if (next < count) {
                CMediaRow *rowOf = &row;
                CHBVariant64 *valueOf = &value;
                DestroyFunction destroy = _ZN12CHBVariant64D1Ev;
                result->row(next, *rowOf);
                CVariantResult column = getColumn(rowOf, 0);
                assignVariant(valueOf, column);
                destroy(&column);
                nextID = valueOf->toInt64();
                trace.info(sNext, nextID);
            } else {
                CMediaRow *rowOf = &row;
                CHBVariant64 *valueOf = &value;
                DestroyFunction destroy = _ZN12CHBVariant64D1Ev;
                __asm__("" : : "r"(rowOf), "r"(valueOf), "r"(destroy));
                trace.info(sNoNext);
                nextID = folderID;
            }
            if (m_skipPrevious)
                selectMode(previousID);
            else
                selectMode(nextID);
        } else {
            trace.error(sNotFound, m_skipFolderID);
        }
        stopQuery(&m_skipQuery);
    } else {
        trace.error(sNoQuery);
    }
}
