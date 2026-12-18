#pragma once

#include "BaseExamples.h"

namespace Aspose {

namespace Font {

namespace Examples {

namespace Rendering {

class CustomTextRenderingExamples : public BaseExamples
{
    typedef CustomTextRenderingExamples ThisType;
    typedef BaseExamples BaseType;
    
    typedef ::System::BaseTypesInfo<BaseType> ThisTypeBaseTypesInfo;
    RTTI_INFO_DECL();
    
public:

    void Run() override;
    void RenderCustomText();
    
protected:

    #if defined(__DBG_FOR_EACH_MEMBER)
    void DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const override;
    const char* DBG_class_name() const override { return "CustomTextRenderingExamples"; }
    #endif
    
    
};

} // namespace Rendering
} // namespace Examples
} // namespace Font
} // namespace Aspose


