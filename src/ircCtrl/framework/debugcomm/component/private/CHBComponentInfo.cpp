#include "framework/core/base/HBError.hpp"
#include "framework/core/trace/CHBTraceScope.hpp"
#include "framework/debugcomm/component/CHBComponentInfo.hpp"

TRACE_SCOPE_DEF(framework_debugcomm_component_CHBComponentInfo_checkLogDevDeclaration);

CHBComponentInfo CHBComponentInfo::sNoComponentInfoAvailable("NoComponentInfoAvailable");
InfoMap const* CHBComponentInfo::spMap = 0;

CHBComponentInfo const& CHBComponentInfo::getNull()
{
    return sNoComponentInfoAvailable;
}

CHBComponentInfo::CHBComponentInfo(char const* pName)
    : mpName(pName)
{
}

CHBComponentInfo const& CHBComponentInfo::getComponentInfo(HBComponentReference const& reference)
{
    if (spMap != 0)
    {
        Int32 pos = spMap->find(reference);
        if (pos != -1)
        {
            return *spMap->get(pos).getValue();
        }
    }
    return getNull();
}

bool CHBComponentInfo::isRegistryAccessRejected(Int32 const pos) const
{
    HB_CHEAP_ASSERT(pos >= 0)
    {
        return mAllowedRegistryIndices.find(pos) == -1;
    }
    return true;
}

bool CHBComponentInfo::checkLogDevDeclaration(UInt32 fBlockID)
{
    bool const found = getCurrent().mDeclaredLogDevs.find(fBlockID) != -1;
    if (!found)
    {
        TRACE_SCOPE(framework_debugcomm_component_CHBComponentInfo_checkLogDevDeclaration);
        localTraceServerScope.sendFormattedError("May not access 0x%.2x from component %s , id 0x%.8x", fBlockID,
            getCurrent().getName(), CHBComponent::getCurrentComponentReference());
    }
    return found;
}
