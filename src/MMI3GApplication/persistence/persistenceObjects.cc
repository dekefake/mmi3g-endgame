/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN31CPersistencyTransactionConsumerD1Ev=0x0851552c _ZN31CPersistencyTransactionConsumerD0Ev=0x08515500 _ZTV31CPersistencyTransactionConsumer=0x09548858 _ZN22CPersistencyFileIOBaseD1Ev=0x0852307c _ZN22CPersistencyFileIOBaseD0Ev=0x085230c4 _ZN22CPersistencyFileIOBaseD2Ev=0x08523034 _ZTV22CPersistencyFileIOBase=0x0954e4c4 _ZN19CPersistencyDataSetD1Ev=0x0852342c _ZN19CPersistencyDataSetD0Ev=0x0852344c _ZTV19CPersistencyDataSet=0x0954e554 _ZN35CPersistencyTransactionConsumerBaseD2Ev=0x085154e0 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN9CHBStringD1Ev=0x08077774 _ZN15CHBMemoryStreamD1Ev=0x0807d524 */
#include "persistenceObjects.h"

CPersistencyTransactionConsumer::~CPersistencyTransactionConsumer()
{
}

CPersistencyFileIOBase::~CPersistencyFileIOBase()
{
}

CPersistencyDataSet::~CPersistencyDataSet()
{
}
