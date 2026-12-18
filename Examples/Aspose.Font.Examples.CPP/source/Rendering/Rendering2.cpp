#include "aspose_pch.h"
#include "Rendering2.h"

#include <system/string.h>
#include <system/io/path.h>
#include <system/details/dispose_guard.h>
#include <Aspose.Font.Cpp/src/Sources/FontDefinition.h>
#include <Aspose.Font.Cpp/src/Sources/FileSystemStreamSource.h>
#include <Aspose.Font.Cpp/src/FontType.h>
#include <Aspose.Font.Cpp/src/Font.h>
#include <drawing/brushes.h>
#include <drawing/brush.h>
#include <drawing/bitmap.h>
#include <cstdint>

#include "BaseExamples.h"
#include "Rendering/GlyphOutlinePainter.h"


using namespace Aspose::Font::Sources;
namespace Aspose {

namespace Font {

namespace Examples {

namespace Rendering {

RTTI_INFO_IMPL_HASH(2011091104u, ::Aspose::Font::Examples::Rendering::Rendering2Examples, ThisTypeBaseTypesInfo);

void Rendering2Examples::Run()
{
    PrintAlignedTitle(u"Rendering2 examples", true);
    AddTextToImage();
    RenderTopDown();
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
void Rendering2Examples::AddTextToImage()
{
    // @START_SNIPPET Example-AddTextToImage.cs
    // Add a shadow and annotation to an existing image
    // Learn more: https://docs.aspose.com/font/net/developer-guide/text-rendering/
    
    System::String fontPath = System::IO::Path::Combine(get_DataDir(), u"TTF", u"verdana.ttf");
    System::SharedPtr<Aspose::Font::Font> font = Aspose::Font::Font::Open(System::MakeObject<FontDefinition>(Aspose::Font::FontType::TTF, u"ttf", System::MakeObject<FileSystemStreamSource>(fontPath)));
    System::String inputImagePath = System::IO::Path::Combine(get_OutputDir(), u"OverlayBase.png");
    GlyphOutlinePainter::CustomDrawText(u"Hello world", font, static_cast<double>(17), System::Drawing::Brushes::get_White(), System::Drawing::Brushes::get_Black(), inputImagePath);
    {
        auto bitmap = System::MakeObject<System::Drawing::Bitmap>(960, 720);
        // Clearing resources under 'using' statement
        System::Details::DisposeGuard<1> __dispose_guard_0({bitmap});
        // ------------------------------------------
        
        try
        {
            System::String shadowFile = System::IO::Path::Combine(get_OutputDir(), u"Shadow.png");
            GlyphOutlinePainter::CustomDrawText(u"Hello world", font, static_cast<double>(17), System::Drawing::Brushes::get_Transparent(), System::Drawing::Brushes::get_Gray(), shadowFile, bitmap, 1, static_cast<double>(-3));
            System::String annotatedFile = System::IO::Path::Combine(get_OutputDir(), u"ShadowAnnotated.png");
            GlyphOutlinePainter::CustomDrawText(u"<= Shadow effect", font, static_cast<double>(17), System::Drawing::Brushes::get_Transparent(), System::Drawing::Brushes::get_Brown(), annotatedFile, bitmap, 1, static_cast<double>(400));
        }
        catch(...)
        {
            __dispose_guard_0.SetCurrentException(std::current_exception());
        }
    }
    // @END_SNIPPET Example-AddTextToImage.cs
}
#if defined(__MSVC__)
#pragma warning( pop )
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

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
void Rendering2Examples::RenderTopDown()
{
    // @START_SNIPPET Example-RenderTopDown.cs
    // Render text vertically from top to bottom
    // Learn more: https://docs.aspose.com/font/net/developer-guide/text-rendering/
    
    System::String fontPath = System::IO::Path::Combine(get_DataDir(), u"TTF", u"verdana.ttf");
    System::SharedPtr<Aspose::Font::Font> font = Aspose::Font::Font::Open(System::MakeObject<FontDefinition>(Aspose::Font::FontType::TTF, u"ttf", System::MakeObject<FileSystemStreamSource>(fontPath)));
    System::String outFile = System::IO::Path::Combine(get_OutputDir(), u"TopDown.png");
    {
        auto bitmap = System::MakeObject<System::Drawing::Bitmap>(960, 720);
        // Clearing resources under 'using' statement
        System::Details::DisposeGuard<1> __dispose_guard_0({bitmap});
        // ------------------------------------------
        
        try
        {
            GlyphOutlinePainter::CustomDrawText(u"Top down", font, static_cast<double>(18), System::Drawing::Brushes::get_White(), System::Drawing::Brushes::get_Black(), outFile, bitmap, 1, static_cast<double>(400), 0, true);
        }
        catch(...)
        {
            __dispose_guard_0.SetCurrentException(std::current_exception());
        }
    }
    // @END_SNIPPET Example-RenderTopDown.cs
}
#if defined(__MSVC__)
#pragma warning( pop )
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

#if defined(__DBG_FOR_EACH_MEMBER)
void Rendering2Examples::DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const
{
    BaseType::DBG_for_each_member(visitor);
    
    visitor.add_self(this);
}
#endif

} // namespace Rendering
} // namespace Examples
} // namespace Font
} // namespace Aspose
