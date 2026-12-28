#include "framework/core/trace/CHBTraceScope.hpp"
#include "framework/debugcomm/component/CHBComponent.hpp"
#include "framework/debugcomm/component/CHBComponentInfo.hpp"

TRACE_SCOPE_DEF(framework_debugcomm_component_CHBComponent_CHBComponentReferenceSingleton_setComponentReference);

CHBComponent::CHBComponentReferenceSingleton CHBComponent::sComponentReference;

HBComponentReference CHBComponent::CHBComponentReferenceSingleton::getComponentReference() const
{
    HBComponentReference ret = 0x7fff7fff;
    TLSEntry const* pEntry = get();
    if (pEntry != 0)
    {
        ret = pEntry->unsignedInteger;
    }
    return ret;
}

void CHBComponent::CHBComponentReferenceSingleton::initialize(TLSEntry& entry)
{
    entry.unsignedInteger = 0x7fff7fff;
}

void CHBComponent::CHBComponentReferenceSingleton::destroy(TLSEntry& entry)
{
    entry.unsignedInteger = 0x7fff7fff;
}

void CHBComponent::CHBComponentReferenceSingleton::setComponentReference(HBComponentReference const& reference)
{
    HBOSTypes::ThreadContextID const tid = CHBThread::currentContextID();
    UInt16 const componentTid = reference >> 16;
    TLSEntry entry;
    entry.unsignedInteger = reference;
    set(entry);
    {
        TRACE_SCOPE(framework_debugcomm_component_CHBComponent_CHBComponentReferenceSingleton_setComponentReference);
        localTraceServerScope.sendFormattedMessage(
            "Component name is %s , id 0x%.8x", CHBComponentInfo::getCurrent().getName(), reference);
    }
    if (componentTid != tid)
    {
        TRACE_SCOPE(framework_debugcomm_component_CHBComponent_CHBComponentReferenceSingleton_setComponentReference);
        localTraceServerScope.sendFormattedError("Component running in wrong thread. Component name is %s",
            CHBComponentInfo::getCurrent().getName());
    }
}

HBComponentReference CHBComponent::getCurrentComponentReference()
{
    HBComponentReference ret = 0xffff7fff;
    if (CHBThread::isFrameworkThread())
    {
        ret = sComponentReference.getComponentReference();
    }
    return ret;
}
