/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData;

class SData2 {
public:
    virtual int vf00();
    virtual void vf04();
};

extern SData g_data __asm__("d_09a5be28");
extern const char s_databaseAvailableSetAvailable[] __asm__("s_09884c38");

void rgTrace(SData *, const char *) __asm__("FUN_08e832b0");
SData2 *getDatabaseListeners() __asm__("FUN_08ea9a88");
void enableAllocator() __asm__("FUN_08ea9b40");
int isAllocatorIdle() __asm__("FUN_08ea9b74");
int getJobLock() __asm__("FUN_09398410");
int mostChangeJobState(int, int) __asm__("FUN_093982f8");
void setDatabaseState(int state) __asm__("FUN_093985f8");
int findTouchPoint(int, int, int) __asm__("FUN_082b3f74");
int findStartSegment(int position) __asm__("FUN_0939a660");

void enableAllocator()
{
    rgTrace(&g_data, s_databaseAvailableSetAvailable);
    SData2 *data = getDatabaseListeners();
    data->vf04();
}

int isAllocatorIdle()
{
    SData2 *data = getDatabaseListeners();
    return data->vf00();
}

void setDatabaseState(int state)
{
    mostChangeJobState(getJobLock(), state);
}

int findStartSegment(int position)
{
    return findTouchPoint(position, 0, 0);
}
