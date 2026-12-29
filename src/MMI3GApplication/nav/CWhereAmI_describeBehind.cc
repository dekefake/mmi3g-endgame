/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/navcore/kdv */
#include "CWhereAmI.h"

struct SBehindBlock {
    int m_0[3];
    int m_way;
    char m_16[50];
    char m_direction;
};

void describeWay(CWhereAmI *search, int way, char direction, int isBehind,
    CVicinityDescription &vicinity) __asm__("FUN_0820f4ec");
void describePosition(CVicinityDescription &vicinity, const SSearchPoint *position,
    const SPositionBlock *block) __asm__("FUN_0820e7d8");
void addAddressName(CWhereAmI *search, const CAddressName *address, int isShort,
    CSignPostText &text) __asm__("FUN_0820ffac");
class CStreetNameLoader;
CStreetNameLoader *nameLoader() __asm__("FUN_08210c08");
int isNameLoaded(CStreetNameLoader *loader) __asm__("FUN_0823613c");
void useFullLoad(void *access) __asm__("FUN_08ebba40");
void traceAccess(char *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern const char textFullLoad[] __asm__("s_0941e578");

struct SDatabaseAccess {
    int m_0[1653];
    void *m_access;
};

void CWhereAmI::describeBehind(const SPositionBlock *block, const SSearchPoint *position,
    CVicinityDescription &vicinity)
{
    const SBehindBlock *behind = (const SBehindBlock *)block;
    describeWay(this, behind->m_way, behind->m_direction, 1, vicinity);
    describePosition(vicinity, position, block);
}

void CWhereAmI::addText(const CAddressName *address, int isLast, int id, CSignPostText &text)
{
    addAddressName(this, address, 1, text);
    text.addFlag(id);
    if (isLast)
        text.addFlag(12289);
}

void CWhereAmI::updateAccess()
{
    SDatabaseAccess *access = (SDatabaseAccess *)this;
    if (!isNameLoaded(nameLoader())) {
        if (access->m_access) {
            traceAccess(whereAmITrace, textFullLoad);
            useFullLoad(access->m_access);
        }
    }
}
