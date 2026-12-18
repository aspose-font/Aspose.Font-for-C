#include "aspose_pch.h"
#include "Type1TextRendering.h"

#include <Aspose.Font.Cpp/src/Type1/Type1Font.h>
#include <Aspose.Font.Cpp/src/TransformationMatrix.h>
#include <Aspose.Font.Cpp/src/Sources/FontFileDefinition.h>
#include <Aspose.Font.Cpp/src/Sources/FontDefinition.h>
#include <Aspose.Font.Cpp/src/Sources/FileSystemStreamSource.h>
#include <Aspose.Font.Cpp/src/Rendering/Renderers/Outline/GlyphOutlineRenderer.h>
#include <Aspose.Font.Cpp/src/Rendering/Renderers/IGlyphRenderer.h>
#include <Aspose.Font.Cpp/src/Rendering/Path/MoveTo.h>
#include <Aspose.Font.Cpp/src/Rendering/Path/LineTo.h>
#include <Aspose.Font.Cpp/src/Rendering/Path/CurveTo.h>
#include <Aspose.Font.Cpp/src/Glyphs/IGlyphAccessor.h>
#include <Aspose.Font.Cpp/src/Glyphs/GlyphId.h>
#include <Aspose.Font.Cpp/src/Glyphs/Glyph.h>
#include <Aspose.Font.Cpp/src/FontType.h>
#include <Aspose.Font.Cpp/src/Font.h>
#include <Aspose.Font.Cpp/src/Common/Interfaces/IFontMetrics.h>
#include <Aspose.Font.Cpp/src/Common/Interfaces/IFontEncoding.h>
#include <Aspose.Font.Cpp/src/Common/Interfaces/IFont.h>

#include "BaseExamples.h"


using namespace Aspose::Font::Glyphs;
using namespace Aspose::Font::Rendering;
using namespace Aspose::Font::RenderingPath;
using namespace Aspose::Font::Renderers;
using namespace Aspose::Font::Sources;
using namespace Aspose::Font::Type1;
namespace Aspose {

namespace Font {

namespace Examples {

namespace Rendering {

RTTI_INFO_IMPL_HASH(1313228495u, ::Aspose::Font::Examples::Rendering::Type1GlyphOutlinePainter, ThisTypeBaseTypesInfo);

Type1GlyphOutlinePainter::Type1GlyphOutlinePainter(const System::SharedPtr<System::Drawing::Drawing2D::GraphicsPath>& path)
{
    this->path = path;
}

void Type1GlyphOutlinePainter::MoveTo(const System::SharedPtr<Aspose::Font::RenderingPath::MoveTo>& moveTo)
{
    path->CloseFigure();
    currentPoint = System::Drawing::PointF((float)moveTo->get_X(), (float)moveTo->get_Y());
}

void Type1GlyphOutlinePainter::LineTo(const System::SharedPtr<Aspose::Font::RenderingPath::LineTo>& lineTo)
{
    System::Drawing::PointF nextPoint((float)lineTo->get_X(), (float)lineTo->get_Y());
    path->AddLine(currentPoint, nextPoint);
    currentPoint = nextPoint;
}

void Type1GlyphOutlinePainter::CurveTo(const System::SharedPtr<Aspose::Font::RenderingPath::CurveTo>& curveTo)
{
    System::Drawing::PointF nextPoint((float)curveTo->get_X3(), (float)curveTo->get_Y3());
    path->AddBezier(currentPoint, System::Drawing::PointF((float)curveTo->get_X1(), (float)curveTo->get_Y1()), System::Drawing::PointF((float)curveTo->get_X2(), (float)curveTo->get_Y2()), nextPoint);
    currentPoint = nextPoint;
}

void Type1GlyphOutlinePainter::ClosePath()
{
    path->CloseFigure();
}

#if defined(__DBG_FOR_EACH_MEMBER)
void Type1GlyphOutlinePainter::DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const
{
    BaseType::DBG_for_each_member(visitor);
    
    visitor.add_self(this);
    visitor.add_member(this, this->path, "path");
    visitor.add_member(this, this->currentPoint, "currentPoint");
}
#endif

RTTI_INFO_IMPL_HASH(894072290u, ::Aspose::Font::Examples::Rendering::Type1TextRenderingExamples, ThisTypeBaseTypesInfo);

void Type1TextRenderingExamples::Run()
{
    PrintAlignedTitle(u"TextRendering examples", true);
    RenderType1Text();
}

void Type1TextRenderingExamples::RenderType1Text()
{
    // @START_SNIPPET Example-Type1-RenderText.cs
    // Load a Type1 font and render text in two color schemes
    // Learn more: https://docs.aspose.com/font/net/text-rendering-type1-font/
    
    System::String fileName = System::IO::Path::Combine(get_DataDir(), u"Type1", u"courier.pfb");
    System::SharedPtr<FontDefinition> fontDefinition = System::MakeObject<FontDefinition>(Aspose::Font::FontType::Type1, System::MakeObject<FontFileDefinition>(u"pfb", System::MakeObject<FileSystemStreamSource>(fileName)));
    
    System::SharedPtr<Type1Font> font = System::AsCast<Aspose::Font::Type1::Type1Font>(Aspose::Font::Font::Open(fontDefinition));
    if (font == nullptr)
    {
        throw System::InvalidOperationException(u"Unable to load the Type1 font.");
    }
    
    System::String firstOutput = System::IO::Path::Combine(get_OutputDir(), u"hello1_type1_out.png");
    System::String secondOutput = System::IO::Path::Combine(get_OutputDir(), u"hello2_type1_out.png");
    DrawText(u"Hello world", font, 14, System::Drawing::Brushes::get_White(), System::Drawing::Brushes::get_Black(), firstOutput);
    DrawText(u"Hello world", font, 14, System::Drawing::Brushes::get_Yellow(), System::Drawing::Brushes::get_Red(), secondOutput);
    
    // @END_SNIPPET Example-Type1-RenderText.cs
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
void Type1TextRenderingExamples::DrawText(const System::String& text, const System::SharedPtr<IFont>& font, double fontSize, const System::SharedPtr<System::Drawing::Brush>& backgroundBrush, const System::SharedPtr<System::Drawing::Brush>& textBrush, const System::String& outputFile)
{
    System::ArrayPtr<System::SharedPtr<GlyphId>> glyphIds = System::MakeArray<System::SharedPtr<Aspose::Font::Glyphs::GlyphId>>(text.get_Length());
    for (int32_t i = 0; i < text.get_Length(); i++)
    {
        glyphIds[i] = font->get_Encoding()->DecodeToGid(text[i]);
    }
    
    const double dpi = 300;
    double resolutionCorrection = dpi / 72;
    
    {
        auto outputBitmap = System::MakeObject<System::Drawing::Bitmap>(960, 720);
        // Clearing resources under 'using' statement
        System::Details::DisposeGuard<1> __dispose_guard_0({outputBitmap});
        // ------------------------------------------
        
        try
        {
            outputBitmap->SetResolution((float)dpi, (float)dpi);
            {
                System::SharedPtr<System::Drawing::Graphics> outputGraphics = System::Drawing::Graphics::FromImage(outputBitmap);
                // Clearing resources under 'using' statement
                System::Details::DisposeGuard<1> __dispose_guard_1({outputGraphics});
                // ------------------------------------------
                
                try
                {
                    outputGraphics->FillRectangle(backgroundBrush, 0, 0, outputBitmap->get_Width(), outputBitmap->get_Height());
                    outputGraphics->set_SmoothingMode(System::Drawing::Drawing2D::SmoothingMode::HighQuality);
                    
                    System::SharedPtr<GlyphId> previousGlyphId;
                    double glyphXCoordinate = 0;
                    double glyphYCoordinate = fontSize * resolutionCorrection;
                    
                    for (System::SharedPtr<GlyphId> glyphId : glyphIds)
                    {
                        System::SharedPtr<Glyph> glyph = font->get_GlyphAccessor()->GetGlyphById(glyphId);
                        if (glyph == nullptr)
                        {
                            continue;
                        }
                        
                        if (previousGlyphId != nullptr)
                        {
                            double kerning = font->get_Metrics()->GetKerningValue(previousGlyphId, glyphId) / (double)glyph->get_SourceResolution() * fontSize * resolutionCorrection;
                            double advance = FontWidthToImageWidth(font->get_Metrics()->GetGlyphWidth(previousGlyphId), glyph->get_SourceResolution(), fontSize, dpi);
                            glyphXCoordinate += kerning + advance;
                        }
                        
                        {
                            auto path = System::MakeObject<System::Drawing::Drawing2D::GraphicsPath>();
                            // Clearing resources under 'using' statement
                            System::Details::DisposeGuard<1> __dispose_guard_2({path});
                            // ------------------------------------------
                            
                            try
                            {
                                auto outlinePainter = System::MakeObject<Type1GlyphOutlinePainter>(path);
                                System::SharedPtr<IGlyphRenderer> renderer = System::MakeObject<GlyphOutlineRenderer>(outlinePainter);
                                auto glyphMatrix = System::MakeObject<TransformationMatrix>(System::MakeArray<double>({fontSize * resolutionCorrection, 0, 0, -fontSize * resolutionCorrection, glyphXCoordinate, glyphYCoordinate}));
                                
                                renderer->RenderGlyph(font, glyphId, glyphMatrix);
                                path->set_FillMode(System::Drawing::Drawing2D::FillMode::Winding);
                                outputGraphics->FillPath(textBrush, path);
                            }
                            catch(...)
                            {
                                __dispose_guard_2.SetCurrentException(std::current_exception());
                            }
                        }
                        previousGlyphId = glyphId;
                    }
                }
                catch(...)
                {
                    __dispose_guard_1.SetCurrentException(std::current_exception());
                }
            }
            outputBitmap->Save(outputFile, System::Drawing::Imaging::ImageFormat::get_Png());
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

double Type1TextRenderingExamples::FontWidthToImageWidth(double width, int32_t fontSourceResolution, double fontSize, double dpi /* = 300*/)
{
    double resolutionCorrection = dpi / 72;
    return width / fontSourceResolution * fontSize * resolutionCorrection;
}

#if defined(__DBG_FOR_EACH_MEMBER)
void Type1TextRenderingExamples::DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const
{
    BaseType::DBG_for_each_member(visitor);
    
    visitor.add_self(this);
}
#endif

} // namespace Rendering
} // namespace Examples
} // namespace Font
} // namespace Aspose
