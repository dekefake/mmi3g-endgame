/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CDiagTargetEntry;

class CDiagTargetList {
public:
    CDiagTargetEntry *at(int index) __asm__("FUN_08fd6378");

    unsigned m_count;
};

int diagTargetPrimaryWeight(CDiagTargetEntry *entry) __asm__("FUN_08fd5d6c");
int diagTargetSecondaryWeight(CDiagTargetEntry *entry) __asm__("FUN_08fd5d14");

class CDiagTargetCollection {
public:
    int totalPrimaryWeight() __asm__("FUN_08fd6500");
    int totalSecondaryWeight() __asm__("FUN_08fd6558");

private:
    char m_0[8];
    CDiagTargetList m_targets;
};

int CDiagTargetCollection::totalPrimaryWeight()
{
    int sum = 0;
    CDiagTargetList *list = &m_targets;
    for (unsigned short i = 0; i != m_targets.m_count; i++)
        sum += diagTargetPrimaryWeight(list->at(i));
    return sum;
}

int CDiagTargetCollection::totalSecondaryWeight()
{
    int sum = 0;
    CDiagTargetList *list = &m_targets;
    for (unsigned short i = 0; i != m_targets.m_count; i++)
        sum += diagTargetSecondaryWeight(list->at(i));
    return sum;
}
