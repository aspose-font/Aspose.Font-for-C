#include "aspose_pch.h"
#include "CustomTextRendering.h"

#include <system/string.h>
#include <system/io/path.h>
#include <Aspose.Font.Cpp/src/Sources/FontDefinition.h>
#include <Aspose.Font.Cpp/src/Sources/FileSystemStreamSource.h>
#include <Aspose.Font.Cpp/src/FontType.h>
#include <Aspose.Font.Cpp/src/Font.h>
#include <drawing/brushes.h>
#include <drawing/brush.h>
#include <cstdint>

#include "BaseExamples.h"
#include "Rendering/GlyphOutlinePainter.h"


using namespace Aspose::Font::Sources;
namespace Aspose {

namespace Font {

namespace Examples {

namespace Rendering {

RTTI_INFO_IMPL_HASH(1804502246u, ::Aspose::Font::Examples::Rendering::CustomTextRenderingExamples, ThisTypeBaseTypesInfo);

void CustomTextRenderingExamples::Run()
{
    PrintAlignedTitle(u"RenderCustomText examples", true);
    RenderCustomText();
}

void CustomTextRenderingExamples::RenderCustomText()
{
    // @START_SNIPPET Example-RenderCustomText.cs
    // Render two fonts with a custom glyph painter
    // Learn more: https://docs.aspose.com/font/net/developer-guide/text-rendering/
    
    System::String verdanaPath = System::IO::Path::Combine(get_DataDir(), u"TTF", u"verdana.ttf");
    System::String latoPath = System::IO::Path::Combine(get_DataDir(), u"TTF", u"LatoWeb-Regular.ttf");
    System::SharedPtr<Aspose::Font::Font> verdana = Aspose::Font::Font::Open(System::MakeObject<FontDefinition>(Aspose::Font::FontType::TTF, u"ttf", System::MakeObject<FileSystemStreamSource>(verdanaPath)));
    System::SharedPtr<Aspose::Font::Font> lato = Aspose::Font::Font::Open(System::MakeObject<FontDefinition>(Aspose::Font::FontType::TTF, u"ttf", System::MakeObject<FileSystemStreamSource>(latoPath)));
    System::String verdanaOutput = System::IO::Path::Combine(get_OutputDir(), u"Custom_Verdana.png");
    System::String latoOutput = System::IO::Path::Combine(get_OutputDir(), u"Custom_Lato.png");
    GlyphOutlinePainter::CustomDrawText(u"Hello world", verdana, static_cast<double>(24), System::Drawing::Brushes::get_White(), System::Drawing::Brushes::get_Black(), verdanaOutput);
    GlyphOutlinePainter::CustomDrawText(u"Hello world", lato, static_cast<double>(24), System::Drawing::Brushes::get_Yellow(), System::Drawing::Brushes::get_Blue(), latoOutput);
    
    // @END_SNIPPET Example-RenderCustomText.cs
}

#if defined(__DBG_FOR_EACH_MEMBER)
void CustomTextRenderingExamples::DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const
{
    BaseType::DBG_for_each_member(visitor);
    
    visitor.add_self(this);
}
#endif

} // namespace Rendering
} // namespace Examples
} // namespace Font
} // namespace Aspose
