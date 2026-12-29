/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: strncpy=0x0804b1ac */
#include "CSpeechQueue.h"

extern "C" char *strncpy(char *target, const char *source, unsigned size);

void CSecJob::setText(const char *text, int length)
{
    int size = length < TEXT_SIZE ? length : TEXT_SIZE - 1;
    if (text) {
        strncpy(m_text, text, size);
        m_text[size] = 0;
    } else {
        m_text[0] = 0;
    }
}

CSecJob *CSecJobQueue::at(int index) const
{
    if (!m_count || index >= m_count)
        return 0;
    return &m_jobs[index];
}
