#include "aspose_pch.h"
#include "Rendering1.h"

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

RTTI_INFO_IMPL_HASH(2764378783u, ::Aspose::Font::Examples::Rendering::Rendering1Examples, ThisTypeBaseTypesInfo);

void Rendering1Examples::Run()
{
    PrintAlignedTitle(u"Rendering1 examples", true);
    RenderWithIncreasedSpacing();
    RenderAtCoordinates();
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
void Rendering1Examples::RenderWithIncreasedSpacing()
{
    // @START_SNIPPET Example-RenderWithIncreasedSpacing.cs
    // Increase the horizontal glyph advance
    // Learn more: https://docs.aspose.com/font/net/developer-guide/text-rendering/
    
    System::String fontPath = System::IO::Path::Combine(get_DataDir(), u"TTF", u"verdana.ttf");
    System::SharedPtr<Aspose::Font::Font> font = Aspose::Font::Font::Open(System::MakeObject<FontDefinition>(Aspose::Font::FontType::TTF, u"ttf", System::MakeObject<FileSystemStreamSource>(fontPath)));
    System::String outFile = System::IO::Path::Combine(get_OutputDir(), u"IncreasedSpacing.png");
    {
        auto bitmap = System::MakeObject<System::Drawing::Bitmap>(960, 720);
        // Clearing resources under 'using' statement
        System::Details::DisposeGuard<1> __dispose_guard_0({bitmap});
        // ------------------------------------------
        
        try
        {
            GlyphOutlinePainter::CustomDrawText(u"Hello world", font, static_cast<double>(18), System::Drawing::Brushes::get_White(), System::Drawing::Brushes::get_Black(), outFile, bitmap, 1.25);
        }
        catch(...)
        {
            __dispose_guard_0.SetCurrentException(std::current_exception());
        }
    }
    
    // @END_SNIPPET Example-RenderWithIncreasedSpacing.cs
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
void Rendering1Examples::RenderAtCoordinates()
{
    // @START_SNIPPET Example-RenderAtCoordinates.cs
    // Position text at explicit coordinates
    // Learn more: https://docs.aspose.com/font/net/developer-guide/text-rendering/
    
    System::String fontPath = System::IO::Path::Combine(get_DataDir(), u"TTF", u"verdana.ttf");
    System::SharedPtr<Aspose::Font::Font> font = Aspose::Font::Font::Open(System::MakeObject<FontDefinition>(Aspose::Font::FontType::TTF, u"ttf", System::MakeObject<FileSystemStreamSource>(fontPath)));
    System::String outFile = System::IO::Path::Combine(get_OutputDir(), u"PositionedText.png");
    {
        auto bitmap = System::MakeObject<System::Drawing::Bitmap>(960, 720);
        // Clearing resources under 'using' statement
        System::Details::DisposeGuard<1> __dispose_guard_0({bitmap});
        // ------------------------------------------
        
        try
        {
            // At 18 points and 300 DPI the 75-pixel baseline offset makes the baseline Y=300.
            GlyphOutlinePainter::CustomDrawText(u"Hello world", font, static_cast<double>(18), System::Drawing::Brushes::get_White(), System::Drawing::Brushes::get_Black(), outFile, bitmap, 1, static_cast<double>(300), static_cast<double>(225));
        }
        catch(...)
        {
            __dispose_guard_0.SetCurrentException(std::current_exception());
        }
    }
    // @END_SNIPPET Example-RenderAtCoordinates.cs
}
#if defined(__MSVC__)
#pragma warning( pop )
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

#if defined(__DBG_FOR_EACH_MEMBER)
void Rendering1Examples::DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const
{
    BaseType::DBG_for_each_member(visitor);
    
    visitor.add_self(this);
}
#endif

} // namespace Rendering
} // namespace Examples
} // namespace Font
} // namespace Aspose
