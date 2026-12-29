/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x085e4ad4 _GLOBAL__I_constructorTrace=0x085e4ab8 _Z41__static_initialization_and_destruction_0ii=0x085e48ac _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09ce1edc handlePersistenceDoneTrace=0x09ce1e70 processEvent_ErrorCodeTrace=0x09ce1ec4 processEvent_TimerTrace=0x09ce1ed0 processPersistenceEventSISTrace=0x09ce1e7c processPersistenceEventTrace=0x09ce1e64 requestStatusAppTrace=0x09ce1eb8 requestStoreGeneralPersistencyTrace=0x09ce1ea0 requestStoreProfilePersistencyTrace=0x09ce1e94 savePersistenceDataTrace=0x09ce1e88 setHddDTCTrace=0x09ce1eac */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09594600");
extern const char processEvent_TimerTraceName[] __asm__("s_09594638");
extern const char processEvent_ErrorCodeTraceName[] __asm__("s_09594678");
extern const char requestStatusAppTraceName[] __asm__("s_095946bc");
extern const char setHddDTCTraceName[] __asm__("s_095946f8");
extern const char requestStoreGeneralPersistencyTraceName[] __asm__("s_0959472c");
extern const char requestStoreProfilePersistencyTraceName[] __asm__("s_09594778");
extern const char savePersistenceDataTraceName[] __asm__("s_095947c4");
extern const char processPersistenceEventSISTraceName[] __asm__("s_09594804");
extern const char handlePersistenceDoneTraceName[] __asm__("s_0959484c");
extern const char processPersistenceEventTraceName[] __asm__("s_0959488c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEvent_TimerTrace(processEvent_TimerTraceName);
CHBTraceInfo processEvent_ErrorCodeTrace(processEvent_ErrorCodeTraceName);
CHBTraceInfo requestStatusAppTrace(requestStatusAppTraceName);
CHBTraceInfo setHddDTCTrace(setHddDTCTraceName);
CHBTraceInfo requestStoreGeneralPersistencyTrace(requestStoreGeneralPersistencyTraceName);
CHBTraceInfo requestStoreProfilePersistencyTrace(requestStoreProfilePersistencyTraceName);
CHBTraceInfo savePersistenceDataTrace(savePersistenceDataTraceName);
CHBTraceInfo processPersistenceEventSISTrace(processPersistenceEventSISTraceName);
CHBTraceInfo handlePersistenceDoneTrace(handlePersistenceDoneTraceName);
CHBTraceInfo processPersistenceEventTrace(processPersistenceEventTraceName);
