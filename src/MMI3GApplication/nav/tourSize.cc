/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHRIGuidedTour {
    char m_unused0[80];
    int m_80;
};

int tourSize(CHRIGuidedTour *node) __asm__("FUN_0820512a");

int tourSize(CHRIGuidedTour *node)
{
    return node->m_80;
}
