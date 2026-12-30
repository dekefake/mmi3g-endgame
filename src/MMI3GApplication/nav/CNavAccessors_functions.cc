/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class CLaneSetManeuverRecord {
public:
    int getValue(int) __asm__("FUN_082d19fc");

    int m_0;
    int m_4;
};

extern SData g_data __asm__("d_09cb7b44");
extern const char s_routeStateTrackerSS[] __asm__("s_0946a900");

void rgTrace(SData *, const char *, int, int) __asm__("FUN_08e832b0");
void stopTask(CLaneSetManeuverRecord *task) __asm__("FUN_082d1a18");
bool mountTargetDisc(int, int, int) __asm__("FUN_08eb1ae8");
bool mountRoot(int root) __asm__("FUN_08eb1d88");
bool mountRootWithKind(int root, int kind) __asm__("FUN_08eb1da4");

void stopTask(CLaneSetManeuverRecord *task)
{
    int result = task->getValue(task->m_0);
    rgTrace(&g_data, s_routeStateTrackerSS, result, task->getValue(0));
    task->m_4 = 0;
    task->m_0 = 0;
}

bool mountRoot(int root)
{
    return mountTargetDisc(root, 6, 0);
}

bool mountRootWithKind(int root, int kind)
{
    return mountTargetDisc(root, 6, kind);
}
