/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHRIGuidedTour {
    char m_unused0[84];
    char m_84;
};

const char *tourName(CHRIGuidedTour *node) __asm__("FUN_08205118");

const char *tourName(CHRIGuidedTour *node)
{
    return &node->m_84;
}
