/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CHRISegmentIdC1Ev=0x08213e40 */

class CHRISegmentId {
public:
    CHRISegmentId();
    int level() const __asm__("FUN_081fcf8c");
    int kind() const __asm__("FUN_081fd026");
    int trailId() const __asm__("FUN_081fcfe8");

private:
    int m_data[7];
};

struct SotGetReply;

class CTrail {
public:
    int appendWayPoints(const SotGetReply *points) __asm__("FUN_0820d284");
};

class CTrailDirectory {
public:
    CTrail *getTrail(int id) __asm__("FUN_0820ca98");
    int removeTrail(int id) __asm__("FUN_0820ca1c");
};

CTrailDirectory *trailDirectory() __asm__("FUN_0820c9d8");

class SotFileWriter;

int writeFile(void *system, SotFileWriter *file, const SotGetReply *reply) __asm__("FUN_081fed58");
int doAbort(SotFileWriter *file) __asm__("FUN_081feddc");

int writeFile(void *system, SotFileWriter *file, const SotGetReply *reply)
{
    CHRISegmentId id;
    int isWritten = 0;
    if (id.level() == 3 && id.kind() == 1) {
        CTrail *trail = trailDirectory()->getTrail(id.trailId());
        if (trail && trail->appendWayPoints(reply))
            isWritten = 1;
    }
    return isWritten;
}

int doAbort(SotFileWriter *file)
{
    CHRISegmentId id;
    int isRemoved = 0;
    if (id.level() == 3 && id.kind() == 1)
        isRemoved = trailDirectory()->removeTrail(id.trailId());
    return isRemoved;
}
