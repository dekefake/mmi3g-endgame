/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "navQueues.h"

extern SSlotQueue tmcRdsTmcToNt __asm__("d_09a76e10");
extern SSlotQueue tmcRdsNtToTmc __asm__("d_09a76e54");
extern SSlotQueue hriToNavtask __asm__("d_09a77220");
extern SSlotQueue navtaskToHri __asm__("d_09a77264");
extern SSlotQueue rgwppropToNavtask __asm__("d_09a772a8");
extern SSlotQueue cdmToNavtask __asm__("d_09a77374");
extern SSlotQueue navtaskToCdm __asm__("d_09a773b8");
extern SSlotQueue debugToNavcore __asm__("d_09a773fc");
extern SSlotQueue graToNavtask __asm__("d_09a77550");
extern SSlotQueue navtaskToGra __asm__("d_09a77594");
extern SSlotQueue icbToNavtask __asm__("d_09a776e8");
extern SSlotQueue navtaskToIcb __asm__("d_09a7772c");
extern SSlotQueue dtipropToNavtask __asm__("d_09a77770");
extern SSlotQueue navtaskToDtiprop __asm__("d_09a777b4");
extern SSlotQueue rgstrlistpropToNavtask __asm__("d_09a777f8");
extern SSlotQueue rgpropToNavtask __asm__("d_09a7783c");
extern SSlotQueue mmiToNavtask __asm__("d_09a77880");
extern SSlotQueue navtaskToMmi __asm__("d_09a778c4");

int *tmcRdsTmcToNtQueue() __asm__("FUN_081fc9b4");
int *tmcRdsNtToTmcQueue() __asm__("FUN_081fc9d0");
int *hriToNavtaskQueue() __asm__("FUN_081fc9ec");
int *navtaskToHriQueue() __asm__("FUN_081fca08");
int *rgwppropToNavtaskQueue() __asm__("FUN_081fca24");
int *cdmToNavtaskQueue() __asm__("FUN_081fca78");
int *navtaskToCdmQueue() __asm__("FUN_081fca94");
int *graToNavtaskQueue() __asm__("FUN_081fcacc");
int *navtaskToGraQueue() __asm__("FUN_081fcae8");
int *icbToNavtaskQueue() __asm__("FUN_081fcb3c");
int *navtaskToIcbQueue() __asm__("FUN_081fcb58");
int *dtipropToNavtaskQueue() __asm__("FUN_081fcb74");
int *navtaskToDtipropQueue() __asm__("FUN_081fcb90");
int *rgstrlistpropToNavtaskQueue() __asm__("FUN_081fcbac");
int *rgpropToNavtaskQueue() __asm__("FUN_081fcbc8");
int *mmiToNavtaskQueue() __asm__("FUN_081fcbe4");
int *navtaskToMmiQueue() __asm__("FUN_081fcc00");

int *tmcRdsTmcToNtQueue()
{
    return slotQueue_validate(&tmcRdsTmcToNt);
}

int *tmcRdsNtToTmcQueue()
{
    return slotQueue_validate(&tmcRdsNtToTmc);
}

int *hriToNavtaskQueue()
{
    return slotQueue_validate(&hriToNavtask);
}

int *navtaskToHriQueue()
{
    return slotQueue_validate(&navtaskToHri);
}

int *rgwppropToNavtaskQueue()
{
    return slotQueue_validate(&rgwppropToNavtask);
}

int *cdmToNavtaskQueue()
{
    return slotQueue_validate(&cdmToNavtask);
}

int *navtaskToCdmQueue()
{
    return slotQueue_validate(&navtaskToCdm);
}

int *debugQueue()
{
    return slotQueue_validate(&debugToNavcore);
}

int *graToNavtaskQueue()
{
    return slotQueue_validate(&graToNavtask);
}

int *navtaskToGraQueue()
{
    return slotQueue_validate(&navtaskToGra);
}

int *icbToNavtaskQueue()
{
    return slotQueue_validate(&icbToNavtask);
}

int *navtaskToIcbQueue()
{
    return slotQueue_validate(&navtaskToIcb);
}

int *dtipropToNavtaskQueue()
{
    return slotQueue_validate(&dtipropToNavtask);
}

int *navtaskToDtipropQueue()
{
    return slotQueue_validate(&navtaskToDtiprop);
}

int *rgstrlistpropToNavtaskQueue()
{
    return slotQueue_validate(&rgstrlistpropToNavtask);
}

int *rgpropToNavtaskQueue()
{
    return slotQueue_validate(&rgpropToNavtask);
}

int *mmiToNavtaskQueue()
{
    return slotQueue_validate(&mmiToNavtask);
}

int *navtaskToMmiQueue()
{
    return slotQueue_validate(&navtaskToMmi);
}
