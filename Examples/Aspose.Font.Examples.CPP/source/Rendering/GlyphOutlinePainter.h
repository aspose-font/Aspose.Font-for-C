#pragma once

#include <system/shared_ptr.h>
#include <Aspose.Font.Cpp/src/Rendering/IGlyphOutlinePainter.h>
#include <drawing/point_f.h>
#include <cstdint>

namespace Aspose
{
namespace Font
{
class IFont;
namespace RenderingPath
{
class CurveTo;
class LineTo;
class MoveTo;
} // namespace RenderingPath
} // namespace Font
} // namespace Aspose
namespace System
{
namespace Drawing
{
class Bitmap;
class Brush;
namespace Drawing2D
{
class GraphicsPath;
} // namespace Drawing2D
} // namespace Drawing
class String;
} // namespace System

namespace Aspose {

namespace Font {

namespace Examples {

namespace Rendering {

// @START_SNIPPET Example-GlyphOutlinePainter.cs
// Implement a glyph outline painter
// Learn more: https://docs.aspose.com/font/net/developer-guide/text-rendering/
class GlyphOutlinePainter : public Aspose::Font::Rendering::IGlyphOutlinePainter
{
    typedef GlyphOutlinePainter ThisType;
    typedef Aspose::Font::Rendering::IGlyphOutlinePainter BaseType;
    
    typedef ::System::BaseTypesInfo<BaseType> ThisTypeBaseTypesInfo;
    RTTI_INFO_DECL();
    
public:

    GlyphOutlinePainter(const System::SharedPtr<System::Drawing::Drawing2D::GraphicsPath>& path);
    
    void MoveTo(const System::SharedPtr<Aspose::Font::RenderingPath::MoveTo>& moveTo) override;
    void LineTo(const System::SharedPtr<Aspose::Font::RenderingPath::LineTo>& lineTo) override;
    void CurveTo(const System::SharedPtr<Aspose::Font::RenderingPath::CurveTo>& curveTo) override;
    void ClosePath() override;
    // @START_SNIPPET Example-CustomDrawText.cs
    // Render text with spacing, coordinates, overlays and vertical layout
    // Learn more: https://docs.aspose.com/font/net/developer-guide/text-rendering/
    static void CustomDrawText(const System::String& text, const System::SharedPtr<IFont>& font, double fontSize, const System::SharedPtr<System::Drawing::Brush>& backgroundBrush, const System::SharedPtr<System::Drawing::Brush>& textBrush, const System::String& outFile);
    static void CustomDrawText(const System::String& text, const System::SharedPtr<IFont>& font, double fontSize, const System::SharedPtr<System::Drawing::Brush>& backgroundBrush, const System::SharedPtr<System::Drawing::Brush>& textBrush, const System::String& outFile, const System::SharedPtr<System::Drawing::Bitmap>& bitmap, double kerningCoefficient = 1, double coordinateX = 0, double coordinateY = 0, bool topDown = false);
    
protected:

    #if defined(__DBG_FOR_EACH_MEMBER)
    void DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const override;
    const char* DBG_class_name() const override { return "GlyphOutlinePainter"; }
    #endif
    
    
private:

    System::SharedPtr<System::Drawing::Drawing2D::GraphicsPath> path;
    System::Drawing::PointF currentPoint;
    
    // @END_SNIPPET Example-CustomDrawText.cs
    // @START_SNIPPET Example-FontWidthToImageWidth.cs
    // Convert font units to image pixels
    // Learn more: https://docs.aspose.com/font/net/developer-guide/text-rendering/
    static double FontWidthToImageWidth(double width, int32_t fontSourceResolution, double fontSize, double dpi = 300);
    
};

} // namespace Rendering
} // namespace Examples
} // namespace Font
} // namespace Aspose


