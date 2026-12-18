#pragma once

#include <system/array.h>

int main(int, char**);

namespace Aspose {

namespace Font {

namespace Examples {

class Program : public System::Object
{
    typedef Program ThisType;
    typedef System::Object BaseType;
    
    typedef ::System::BaseTypesInfo<BaseType> ThisTypeBaseTypesInfo;
    RTTI_INFO_DECL();
    
    friend int ::main(int, char**);
    
protected:

    #if defined(__DBG_FOR_EACH_MEMBER)
    void DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const override;
    const char* DBG_class_name() const override { return "Program"; }
    #endif
    
    
private:

    static void Main(const System::ArrayPtr<System::String>& args);
    
};

} // namespace Examples
} // namespace Font
} // namespace Aspose


