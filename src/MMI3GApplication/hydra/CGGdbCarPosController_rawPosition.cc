/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fcheck-new -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: memcpy=0x08049910 _ZN14CHeapReferenceD1Ev=0x08cc48ec _ZN14CHeapReferenceD2Ev=0x08cc48ec _ZN14CHeapReferenceaSERKS_=0x08cc4914 __divdi3_i4=0x0804ab70 */
#include "CGGdbCarPosController.h"
#include "CGGdbController.h"

extern const CGnTraceContext traceHandle __asm__("d_0980f92c");
extern const char textGdbNotValid[] __asm__("s_0980f58c");
extern const char textPosition[] __asm__("s_0980f5b0");
extern const char textTaskAndQueue[] __asm__("s_0980f5d4");
extern const char textEmpty[] __asm__("d_0980f5e8");

int isOpen(const CHeapObject *gdb) __asm__("FUN_08c90256");
int snapToSegment(int x1, int y1, int x2, int y2, int *x, int *y) __asm__("FUN_08ca8e58");

static inline int getHeading(const SGCarMovement &movement)
{
    if (movement.m_isAbsolute == 1)
        return movement.m_heading | 1;
    return movement.m_heading;
}
static inline int isValid(const CHeapReference &gdb)
{
    return gdb.m_object != 0;
}
static inline int isOther(const CHeapReference &gdb, const CHeapReference &other)
{
    return gdb.m_object != other.m_object;
}
static inline void toPrecise(const SGPoint &point, SGPoint &precise)
{
    precise.m_x = (int)((long long)point.m_x * 1250 / 9);
    precise.m_y = point.m_y * 90;
}
static inline int isInvalid(const CHeapReference &gdb, CGGdbController *const &controller)
{
    return !isValid(gdb) || isOther(gdb, controller->getDatabase(0)) || !isOpen(gdb.m_object);
}

void CGGdbCarPosController::handleNewRawPos(const SGCarPositionConversion &conversion)
{
    CGnTraceScope trace(&traceHandle);
    if (isInvalid(conversion.m_gdb, m_gdbController)) {
        GN_TRACE(&traceHandle, GnInfo, (textGdbNotValid));
        return;
    }
    if (m_isTaskRunning || conversion.m_movement.m_heading == 0) {
        SGMatchedPosition position;
        position.m_valid = conversion.m_direction;
        position.m_4 = conversion.m_76;
        position.m_8 = conversion.m_position;
        position.m_16.clear();
        position.m_24 = conversion.m_80;
        position.m_28 = conversion.m_position;
        position.m_36.clear();
        position.m_routeKey = conversion.m_routeKey;
        position.m_64 = conversion.m_32;
        position.m_68 = conversion.m_60;
        position.m_72 = getHeading(conversion.m_movement);
        position.m_76 = conversion.m_position;
        if (conversion.m_movement.m_heading) {
            if (m_hasLast && m_last.m_movement.m_heading == conversion.m_movement.m_heading) {
                int movedX = m_position.m_8.m_x - m_last.m_position.m_x;
                int movedY = m_position.m_8.m_y - m_last.m_position.m_y;
                position.m_8.m_x += movedX;
                position.m_8.m_y += movedY;
                int routeMovedX = m_position.m_28.m_x - m_last.m_position.m_x;
                int routeMovedY = m_position.m_28.m_y - m_last.m_position.m_y;
                position.m_28.m_x += routeMovedX;
                position.m_28.m_y += routeMovedY;
                SGPoint from;
                from.set(conversion.m_movement.m_4[0], conversion.m_movement.m_4[1]);
                SGPoint to;
                to.set(conversion.m_movement.m_4[2], conversion.m_movement.m_4[3]);
                SGPoint preciseFrom;
                toPrecise(from, preciseFrom);
                SGPoint preciseTo;
                toPrecise(to, preciseTo);
                SGPoint last;
                toPrecise(m_last.m_position, last);
                SGPoint current;
                toPrecise(conversion.m_position, current);
                SGPoint snappedLast = last;
                SGPoint snapped = current;
                snapToSegment(preciseFrom.m_x, preciseFrom.m_y, preciseTo.m_x, preciseTo.m_y,
                              &snappedLast.m_x, &snappedLast.m_y);
                snapToSegment(preciseFrom.m_x, preciseFrom.m_y, preciseTo.m_x, preciseTo.m_y,
                              &snapped.m_x, &snapped.m_y);
                int offsetX = m_position.m_16.m_x - snappedLast.m_x;
                int offsetY = m_position.m_16.m_y - snappedLast.m_y;
                position.m_16.m_x = offsetX + snapped.m_x;
                position.m_16.m_y = offsetY + snapped.m_y;
                int routeOffsetX = m_position.m_36.m_x - snappedLast.m_x;
                int routeOffsetY = m_position.m_36.m_y - snappedLast.m_y;
                position.m_36.m_x = snapped.m_x + routeOffsetX;
                position.m_36.m_y = snapped.m_y + routeOffsetY;
            } else {
                toPrecise(position.m_8, position.m_16);
                toPrecise(position.m_28, position.m_36);
            }
            m_hasNext = 1;
            m_next = conversion;
            m_12 = 1;
        } else {
            toPrecise(position.m_8, position.m_16);
            toPrecise(position.m_28, position.m_36);
        }
        GN_TRACE(&traceHandle, GnInfo,
                 (textPosition, position.m_8.m_x, position.m_8.m_y, position.m_16.m_x, position.m_16.m_y,
                  position.m_28.m_x, position.m_28.m_y, (unsigned char)position.m_24, position.m_valid));
        sendCarPosition(position);
    } else {
        m_current = conversion;
        CGGdbPositionMatchingTask *task = CGGdbPositionMatchingTask::create(this, m_current);
        if (!(task && m_taskQueue)) {
            GN_ASSERT(&traceHandle, GnError, 207, textTaskAndQueue, (textEmpty));
            return;
        }
        m_isTaskRunning = m_taskQueue->addTask(task);
        m_12 = 0;
    }
}
