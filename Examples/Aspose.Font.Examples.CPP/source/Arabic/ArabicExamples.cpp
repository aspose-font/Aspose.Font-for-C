#include "aspose_pch.h"
#include "ArabicExamples.h"

#include <Aspose.Font.Cpp/src/Sources/FontFileDefinition.h>
#include <Aspose.Font.Cpp/src/Sources/FontDefinition.h>
#include <Aspose.Font.Cpp/src/Sources/FileSystemStreamSource.h>
#include <Aspose.Font.Cpp/src/Rendering/Renderers/Utils/RenderingUtils.h>
#include <Aspose.Font.Cpp/src/FontType.h>
#include <Aspose.Font.Cpp/src/Font.h>
#include <cstdint>


using namespace Aspose::Font;
using namespace Aspose::Font::Sources;
using namespace Aspose::Font::Renderers;
namespace Aspose {

namespace Font {

namespace Examples {

namespace Arabic {

RTTI_INFO_IMPL_HASH(4072874684u, ::Aspose::Font::Examples::Arabic::ArabicExamples, ThisTypeBaseTypesInfo);

void ArabicExamples::Run()
{
	PrintAlignedTitle(u"Arabic text rendering example", true);
	Render();
}

// Using statement is translated using System::Details::DisposeGuard class which may store exception and then throw from destructor.
// We block the warnings related as these are false alarms (the exception, if caught, will be re-thrown from the destructor).
#if defined(__MSVC__)
#pragma warning( push )
#pragma warning(disable : 4715)
#pragma warning(disable : 4700)
#pragma warning(disable : 4701)
#elif defined(__GNUC__)
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wreturn-type"
#endif
void ArabicExamples::Render()
{
    System::SharedPtr<Aspose::Font::Font> font = Aspose::Font::Font::Open(System::MakeObject<FontDefinition>(Aspose::Font::FontType::Type1, System::MakeObject<FontFileDefinition>(System::MakeObject<FileSystemStreamSource>(System::IO::Path::Combine(get_OutputDir(), u"Courier.pfb")))));

	// Text to render using the specified font
    System::String text = u"السَّلَامُ عَلَيْكُمْ";
    
    //Set font size to 12
    {
        System::SharedPtr<System::IO::Stream> st = RenderingUtils::DrawText(font, text, static_cast<double>(12), Aspose::Font::Renderers::RenderingUtils::LineSpacingType::Pixels, 50, 400);
        // Clearing resources under 'using' statement
        System::Details::DisposeGuard<1> __dispose_guard_0({st});
        // ------------------------------------------
        
        try
        {
            //Save rendered text to the file
            System::ArrayPtr<uint8_t> buff = System::MakeArray<uint8_t>(st->get_Length(), 0);
            st->set_Position(0);
            st->Read(buff, 0, (int32_t)st->get_Length());
            System::IO::File::WriteAllBytes(System::IO::Path::Combine(get_OutputDir(), u"Text.png"), buff);

			System::Console::WriteLine(u"Wrote to Text.png");
        }
        catch(...)
        {
            __dispose_guard_0.SetCurrentException(std::current_exception());
        }
    }
}
#if defined(__MSVC__)
#pragma warning( pop )
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

#if defined(__DBG_FOR_EACH_MEMBER)
void ArabicExamples::DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const
{
    BaseType::DBG_for_each_member(visitor);
    
    visitor.add_self(this);
}
#endif

} // namespace Arabic
} // namespace Examples
} // namespace Font
} // namespace Aspose
