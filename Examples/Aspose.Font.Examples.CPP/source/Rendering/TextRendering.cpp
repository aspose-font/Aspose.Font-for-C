#include "aspose_pch.h"
#include "TextRendering.h"

#include <system/string.h>
#include <system/io/stream.h>
#include <system/io/path.h>
#include <system/io/file_stream.h>
#include <system/io/file.h>
#include <system/details/dispose_guard.h>
#include <Aspose.Font.Cpp/src/Sources/FontDefinition.h>
#include <Aspose.Font.Cpp/src/Sources/FileSystemStreamSource.h>
#include <Aspose.Font.Cpp/src/Rendering/Renderers/Utils/RenderingUtils.h>
#include <Aspose.Font.Cpp/src/FontType.h>
#include <Aspose.Font.Cpp/src/Font.h>
#include <cstdint>

#include "BaseExamples.h"


using namespace Aspose::Font::Sources;
using namespace Aspose::Font::Renderers;
namespace Aspose {

namespace Font {

namespace Examples {

namespace Rendering {

RTTI_INFO_IMPL_HASH(1166401815u, ::Aspose::Font::Examples::Rendering::TextRenderingExamples, ThisTypeBaseTypesInfo);

void TextRenderingExamples::Run()
{
    PrintAlignedTitle(u"TextRendering examples", true);
    DrawText();
    DrawTextWithWrapping();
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
void TextRenderingExamples::DrawText()
{
    // @START_SNIPPET Example-DrawText.cs
    // Render text to a PNG image
    // Learn more: https://docs.aspose.com/font/net/developer-guide/text-rendering/
    
    System::String fontPath = System::IO::Path::Combine(get_DataDir(), u"TTF", u"verdana.ttf");
    System::SharedPtr<Aspose::Font::Font> font = Aspose::Font::Font::Open(System::MakeObject<FontDefinition>(Aspose::Font::FontType::TTF, u"ttf", System::MakeObject<FileSystemStreamSource>(fontPath)));
    System::String text = u"Hello world";
    System::String outFile = System::IO::Path::Combine(get_OutputDir(), u"Text.png");
    {
        System::SharedPtr<System::IO::Stream> image = RenderingUtils::DrawText(font, text, static_cast<double>(18));
        // Clearing resources under 'using' statement
        System::Details::DisposeGuard<1> __dispose_guard_0({image});
        // ------------------------------------------
        
        try
        {
            image->set_Position(0);
            {
                System::SharedPtr<System::IO::FileStream> output = System::IO::File::Create(outFile);
                // Clearing resources under 'using' statement
                System::Details::DisposeGuard<1> __dispose_guard_1({output});
                // ------------------------------------------
                
                try
                {
                    image->CopyTo(output);
                }
                catch(...)
                {
                    __dispose_guard_1.SetCurrentException(std::current_exception());
                }
            }
        }
        catch(...)
        {
            __dispose_guard_0.SetCurrentException(std::current_exception());
        }
    }
    
    // @END_SNIPPET Example-DrawText.cs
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
void TextRenderingExamples::DrawTextWithWrapping()
{
    // @START_SNIPPET Example-DrawTextWithWrapping.cs
    // Render wrapped text with pixel line spacing
    // Learn more: https://docs.aspose.com/font/net/developer-guide/text-rendering/
    
    System::String fontPath = System::IO::Path::Combine(get_DataDir(), u"TTF", u"verdana.ttf");
    System::SharedPtr<Aspose::Font::Font> font = Aspose::Font::Font::Open(System::MakeObject<FontDefinition>(Aspose::Font::FontType::TTF, u"ttf", System::MakeObject<FileSystemStreamSource>(fontPath)));
    System::String text = u"Hello world Hello world Hello world Hello world Hello world Hello world";
    System::String outFile = System::IO::Path::Combine(get_OutputDir(), u"WrappedText.png");
    {
        System::SharedPtr<System::IO::Stream> image = RenderingUtils::DrawText(font, text, static_cast<double>(22), Aspose::Font::Renderers::RenderingUtils::LineSpacingType::Pixels, 10, 450);
        // Clearing resources under 'using' statement
        System::Details::DisposeGuard<1> __dispose_guard_0({image});
        // ------------------------------------------
        
        try
        {
            image->set_Position(0);
            {
                System::SharedPtr<System::IO::FileStream> output = System::IO::File::Create(outFile);
                // Clearing resources under 'using' statement
                System::Details::DisposeGuard<1> __dispose_guard_1({output});
                // ------------------------------------------
                
                try
                {
                    image->CopyTo(output);
                }
                catch(...)
                {
                    __dispose_guard_1.SetCurrentException(std::current_exception());
                }
            }
        }
        catch(...)
        {
            __dispose_guard_0.SetCurrentException(std::current_exception());
        }
    }
    
    // @END_SNIPPET Example-DrawTextWithWrapping.cs
}
#if defined(__MSVC__)
#pragma warning( pop )
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

#if defined(__DBG_FOR_EACH_MEMBER)
void TextRenderingExamples::DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const
{
    BaseType::DBG_for_each_member(visitor);
    
    visitor.add_self(this);
}
#endif

} // namespace Rendering
} // namespace Examples
} // namespace Font
} // namespace Aspose
