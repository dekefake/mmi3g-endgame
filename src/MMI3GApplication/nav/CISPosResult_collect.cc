/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
/* asmtree-syms: __fpscr_values=0x09a61230 memset=0x0804b7cc __movstrSI12_i4=0x0804d180 */
#include "CISPos.h"

void clearPoint(CISPosGeo *point) __asm__("FUN_0827c2cc");
int hasNoPoint(const CISPosGeo *point) __asm__("FUN_0827c2f0");
void movePoint(CISPosGeo *position, int distance, short heading) __asm__("FUN_0827c5d4");
void findNext(SPosResult *result, CISPosFalt *falt, SPosCandidate *candidate) __asm__("FUN_08ee13d4");

IPath *getPath(CISPosFalt *falt) __asm__("FUN_08edf5b4");

extern "C" {
int FUN_08ede564(const CISPosTwid *twid);
}

inline void assign(int &target, int value) { target = value; }

inline int isLater(int value, int limit)
{
    if (value > limit)
        return 1;
    return 0;
}

inline int isWaiting(CISPosFaltMan *falts, CISPosFalt *falt)
{
    return falt && falts->getState() == CISPosFalt::State_56 && falt->getState() == CISPosFalt::State_56;
}

inline int getDelayWay(int delay)
{
    return static_cast<int>((getVehicle()->m_carSpeed * delay * 10.0f / 36.0f + 50.0f) / 100.0f);
}

inline short getFlag(int value)
{
    if (value)
        return 1;
    return 0;
}

inline void findNextAt(SPosResult *base, CISPosFalt *falt, int index)
{
    register SPosResult *result __asm__("r4") = base;
    register CISPosFalt *best __asm__("r5") = falt;
    register char *slot __asm__("r6") = reinterpret_cast<char *>(base) + index * sizeof(SPosCandidate);
    __asm__("" : "+r"(slot));
    findNext(result, best, reinterpret_cast<SPosResult *>(slot)->m_candidates);
    while (0)
        ;
    __asm__("" : "+r"(falt) : "r"(getPath));
}

void SPosResult::collect()
{
    CISPosMainObj *main = getPosition();
    CISPosKernel *kernel = &main->m_kernel;
    CISPosFaltMan *falts = &main->m_falts;
    m_vid = kernel->m_vid;
    m_restingArea = kernel->m_28;
    m_roadAmount = 0;
    m_amount = 0;
    m_source = 13 - isLater(kernel->m_way, 14);
    m_isTurning = getPosition()->getCar()->isTurning();
    m_isRestarting = getPosition()->getCar()->isRestarting();
    m_480 = getPosition()->getCar()->getMode();
    m_482 = static_cast<short>(getPosition()->getCar()->m_deviationY);
    clearPoint(&m_position);
    clearPoint(&m_parking);
    clearPoint(&m_lastPosition);
    memset(&m_candidates[0], 0, sizeof(m_candidates[0]));
    m_lastVid = 0;
    m_isUturn = 0;
    m_isLost = getFlag(kernel->hasTunnel());
    m_isBackward = getVehicle()->m_speed < 0;
    m_468 = kernel->m_delay;
    m_startWay = static_cast<int>((getVehicle()->m_carSpeed * kernel->m_delay * 10.0f / 36.0f + 50.0f) / 100.0f);
    CISPosFalt *best = falts->best();
    if (isWaiting(falts, best)) {
        m_isUturn = 1;
        m_position = best->m_position;
    }
    int index = 0;
    for (int i = 0; i < falts->m_amount; i++) {
        CISPosFalt *falt = falts->m_order.m_falts[i];
        if (falt->getState() == CISPosFalt::State_64)
            break;
        if (falt->getState() == CISPosFalt::State_52 || falt->getState() == CISPosFalt::State_53
            || falt->getState() == CISPosFalt::State_62 || falt->getState() == CISPosFalt::State_56 || falt->getState() == CISPosFalt::State_51
            || falt->getState() == CISPosFalt::State_54) {
            SPosCandidate &candidate = m_candidates[index];
            candidate.m_vid = falt->getPath()->getTwid().getVid();
            candidate.m_isForward = !falt->getPath()->getTwid().isReverse();
            candidate.m_way = static_cast<int>(falt->m_tolerance + 0.5f);
            candidate.m_heading = falt->m_heading;
            candidate.m_kind = SPosCandidate::Kind_51;
            candidate.m_match = falt->m_distance.m_20;
            candidate.m_mean = falt->m_match.getMean();
            SPosNext &next = candidate.m_next;
            candidate.m_next.m_vid = 0;
            if (falt->getState() == CISPosFalt::State_51) {
                candidate.m_kind = SPosCandidate::Kind_51;
                assign(candidate.m_offset, static_cast<int>(falt->getPath()->getLength() + 0.5f));
            } else if (falt->getState() == CISPosFalt::State_56) {
                candidate.m_kind = SPosCandidate::Kind_Road;
                assign(candidate.m_offset, falt->getOffset());
                m_roadAmount++;
            } else if (falt->getState() == CISPosFalt::State_52) {
                candidate.m_kind = SPosCandidate::Kind_Road;
                assign(candidate.m_offset, falt->getOffset());
                m_roadAmount++;
                findNextAt(this, falt, index);
                if (m_amount == 1)
                    m_parking = falt->m_position;
            } else if (falt->getState() == CISPosFalt::State_53 || falt->getState() == CISPosFalt::State_62) {
                candidate.m_kind = SPosCandidate::Kind_Zombie;
                assign(candidate.m_offset, falt->getOffset());
                findNextAt(this, falt, index);

            } else if (falt->getState() == CISPosFalt::State_54) {
                candidate.m_kind = SPosCandidate::Kind_51;
                assign(candidate.m_offset, falt->getOffset());
                assign(candidate.m_next.m_vid, falt->getPath()->getTwid().getVid());
                next.m_isForward = !falt->getPath()->getTwid().isReverse();
                candidate.m_next.m_offset = falt->getOffset();
            }
            if (m_amount == 0) {
                kernel->m_lastVid = FUN_08ede564(&falt->getPath()->getTwid());
                kernel->m_lastPosition = falt->m_position;
                if (hasNoPoint(&m_position))
                    m_position = kernel->m_lastPosition;
            }
            m_amount++;
            if (m_amount > MaximumAmount - 1)
                break;
            index++;
        }
    }
    m_state = 4;
    m_way = getPosition()->getCar()->getWay();
    m_accuracy = static_cast<short>(getVehicle()->m_way);
    m_direction = getVehicle()->m_direction;
    if (falts->isStarting())
        m_kind = 6;
    else
        m_kind = 7;
    m_letter = '_';
    if (kernel->m_carparkMode) {
        m_letter = 'p';
        if (falts->best()->getState() == CISPosFalt::State_56)
            m_letter = 'P';
    } else if (kernel->m_restingArea) {
        m_letter = 'r';
        CISPosFalt *falt = falts->best();
        if (falt && falt->getPath()->getAttributes()->get52()) {
            m_letter = 'R';
            if (getVehicle()->m_carSpeed < 60.0f)
                m_amount = m_amount > 0;
        }
    } else if (kernel->m_roadState) {
        CISPosFalt *falt = falts->best();
        if (falt && falt->getState() == CISPosFalt::State_64)
            m_letter = 'O';
    }
    m_lastVid = kernel->m_lastVid;
    m_lastPosition = kernel->m_lastPosition;
    if (hasNoPoint(&m_position) || kernel->m_roadState || !m_amount) {
        m_kind = 8;
        m_position = *getLastPosition();
        m_40 = kernel->m_meterSinceOffRoad;
    }
    m_carPosition = *getLastPosition();
    int way = getDelayWay(getKernel()->m_delay);
    m_nextPosition = *getLastPosition();
    movePoint(&m_nextPosition, way, getVehicle()->m_direction);
}
