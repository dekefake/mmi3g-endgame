/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHRIGuidedTour {
    char m_unused0[72];
    int m_72;
};

int tourDestinationCount(CHRIGuidedTour *node) __asm__("FUN_08205106");

int tourDestinationCount(CHRIGuidedTour *node)
{
    return node->m_72;
}
