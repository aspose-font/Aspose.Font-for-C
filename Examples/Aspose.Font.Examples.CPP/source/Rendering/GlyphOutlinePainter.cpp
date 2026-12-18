#include "aspose_pch.h"
#include "Rendering/GlyphOutlinePainter.h"

#include <system/details/dispose_guard.h>
#include <system/array.h>
#include <Aspose.Font.Cpp/src/TransformationMatrix.h>
#include <Aspose.Font.Cpp/src/Rendering/Renderers/Outline/GlyphOutlineRenderer.h>
#include <Aspose.Font.Cpp/src/Rendering/Path/MoveTo.h>
#include <Aspose.Font.Cpp/src/Rendering/Path/LineTo.h>
#include <Aspose.Font.Cpp/src/Rendering/Path/CurveTo.h>
#include <Aspose.Font.Cpp/src/Glyphs/IGlyphAccessor.h>
#include <Aspose.Font.Cpp/src/Glyphs/GlyphId.h>
#include <Aspose.Font.Cpp/src/Glyphs/Glyph.h>
#include <Aspose.Font.Cpp/src/Common/Interfaces/IFontMetrics.h>
#include <Aspose.Font.Cpp/src/Common/Interfaces/IFontEncoding.h>
#include <Aspose.Font.Cpp/src/Common/Interfaces/IFont.h>
#include <drawing/imaging/image_format.h>
#include <drawing/graphics.h>
#include <drawing/drawing2d/smoothing_mode.h>
#include <drawing/drawing2d/graphics_path.h>
#include <drawing/drawing2d/fill_mode.h>
#include <drawing/brush.h>
#include <drawing/bitmap.h>


using namespace Aspose::Font::Glyphs;
using namespace Aspose::Font::Rendering;
using namespace Aspose::Font::RenderingPath;
using namespace Aspose::Font::Renderers;
namespace Aspose {

namespace Font {

namespace Examples {

namespace Rendering {

RTTI_INFO_IMPL_HASH(1116421252u, ::Aspose::Font::Examples::Rendering::GlyphOutlinePainter, ThisTypeBaseTypesInfo);

GlyphOutlinePainter::GlyphOutlinePainter(const System::SharedPtr<System::Drawing::Drawing2D::GraphicsPath>& path)
{
    this->path = path;
}

void GlyphOutlinePainter::MoveTo(const System::SharedPtr<Aspose::Font::RenderingPath::MoveTo>& moveTo)
{
    path->CloseFigure();
    currentPoint = System::Drawing::PointF((float)moveTo->get_X(), (float)moveTo->get_Y());
}

void GlyphOutlinePainter::LineTo(const System::SharedPtr<Aspose::Font::RenderingPath::LineTo>& lineTo)
{
    System::Drawing::PointF next((float)lineTo->get_X(), (float)lineTo->get_Y());
    path->AddLine(currentPoint, next);
    currentPoint = next;
}

void GlyphOutlinePainter::CurveTo(const System::SharedPtr<Aspose::Font::RenderingPath::CurveTo>& curveTo)
{
    System::Drawing::PointF next((float)curveTo->get_X3(), (float)curveTo->get_Y3());
    path->AddBezier(currentPoint, System::Drawing::PointF((float)curveTo->get_X1(), (float)curveTo->get_Y1()), System::Drawing::PointF((float)curveTo->get_X2(), (float)curveTo->get_Y2()), next);
    currentPoint = next;
}

void GlyphOutlinePainter::ClosePath()
{
    path->CloseFigure();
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
void GlyphOutlinePainter::CustomDrawText(const System::String& text, const System::SharedPtr<IFont>& font, double fontSize, const System::SharedPtr<System::Drawing::Brush>& backgroundBrush, const System::SharedPtr<System::Drawing::Brush>& textBrush, const System::String& outFile)
{
    {
        auto bitmap = System::MakeObject<System::Drawing::Bitmap>(960, 720);
        // Clearing resources under 'using' statement
        System::Details::DisposeGuard<1> __dispose_guard_0({bitmap});
        // ------------------------------------------
        
        try
        {
            CustomDrawText(text, font, fontSize, backgroundBrush, textBrush, outFile, bitmap);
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
void GlyphOutlinePainter::CustomDrawText(const System::String& text, const System::SharedPtr<IFont>& font, double fontSize, const System::SharedPtr<System::Drawing::Brush>& backgroundBrush, const System::SharedPtr<System::Drawing::Brush>& textBrush, const System::String& outFile, const System::SharedPtr<System::Drawing::Bitmap>& bitmap, double kerningCoefficient /* = 1*/, double coordinateX /* = 0*/, double coordinateY /* = 0*/, bool topDown /* = false*/)
{
    const double dpi = 300;
    double scale = fontSize * dpi / 72;
    bitmap->SetResolution((float)dpi, (float)dpi);
    {
        System::SharedPtr<System::Drawing::Graphics> graphics = System::Drawing::Graphics::FromImage(bitmap);
        // Clearing resources under 'using' statement
        System::Details::DisposeGuard<1> __dispose_guard_0({graphics});
        // ------------------------------------------
        
        try
        {
            // A transparent background preserves an existing image for overlays.
            graphics->FillRectangle(backgroundBrush, 0, 0, bitmap->get_Width(), bitmap->get_Height());
            graphics->set_SmoothingMode(System::Drawing::Drawing2D::SmoothingMode::HighQuality);
            System::SharedPtr<GlyphId> previousGid;
            double glyphXCoordinate = coordinateX;
            double glyphYCoordinate = coordinateY + scale;
            
            for (char16_t character : text)
            {
                System::SharedPtr<GlyphId> gid = font->get_Encoding()->DecodeToGid(character);
                if (gid == nullptr)
                {
                    continue;
                }
                System::SharedPtr<Glyph> glyph = font->get_GlyphAccessor()->GetGlyphById(gid);
                if (glyph == nullptr)
                {
                    continue;
                }
                
                if (previousGid != nullptr)
                {
                    if (topDown)
                    {
                        glyphYCoordinate += scale;
                    }
                    else
                    {
                        double advance = FontWidthToImageWidth(font->get_Metrics()->GetGlyphWidth(previousGid), glyph->get_SourceResolution(), fontSize, dpi);
                        double kerning = font->get_Metrics()->GetKerningValue(previousGid, gid) / (double)glyph->get_SourceResolution() * scale;
                        // Like the source example, the coefficient scales the whole advance.
                        glyphXCoordinate += (advance + kerning) * kerningCoefficient;
                    }
                }
                
                {
                    auto path = System::MakeObject<System::Drawing::Drawing2D::GraphicsPath>();
                    // Clearing resources under 'using' statement
                    System::Details::DisposeGuard<1> __dispose_guard_1({path});
                    // ------------------------------------------
                    
                    try
                    {
                        auto painter = System::MakeObject<GlyphOutlinePainter>(path);
                        auto renderer = System::MakeObject<GlyphOutlineRenderer>(painter);
                        auto matrix = System::MakeObject<TransformationMatrix>(System::MakeArray<double>({scale, 0, 0, -scale, glyphXCoordinate, glyphYCoordinate}));
                        renderer->RenderGlyph(font, gid, matrix);
                        path->set_FillMode(System::Drawing::Drawing2D::FillMode::Winding);
                        graphics->FillPath(textBrush, path);
                    }
                    catch(...)
                    {
                        __dispose_guard_1.SetCurrentException(std::current_exception());
                    }
                }
                previousGid = gid;
            }
        }
        catch(...)
        {
            __dispose_guard_0.SetCurrentException(std::current_exception());
        }
    }
    // The caller owns the supplied bitmap and may reuse it for another overlay.
    bitmap->Save(outFile, System::Drawing::Imaging::ImageFormat::get_Png());
}
#if defined(__MSVC__)
#pragma warning( pop )
#elif defined(__GNUC__)
#pragma GCC diagnostic pop
#endif

double GlyphOutlinePainter::FontWidthToImageWidth(double width, int32_t fontSourceResolution, double fontSize, double dpi /* = 300*/)
{
    return width / fontSourceResolution * fontSize * dpi / 72;
}

#if defined(__DBG_FOR_EACH_MEMBER)
void GlyphOutlinePainter::DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const
{
    BaseType::DBG_for_each_member(visitor);
    
    visitor.add_self(this);
    visitor.add_member(this, this->path, "path");
    visitor.add_member(this, this->currentPoint, "currentPoint");
}
#endif

} // namespace Rendering
} // namespace Examples
} // namespace Font
} // namespace Aspose
