#include "aspose_pch.h"
#include "BaseExamples.h"

#include <Aspose.Font.Cpp/src/Rendering/IGlyphOutlinePainter.h>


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

// @START_SNIPPET Example-Type1-GlyphOutlinePainter.cs
// Implement a painter that builds a graphics path from a glyph outline
// Learn more: https://docs.aspose.com/font/net/text-rendering-type1-font/
class Type1GlyphOutlinePainter final : public Aspose::Font::Rendering::IGlyphOutlinePainter
{
    typedef Type1GlyphOutlinePainter ThisType;
    typedef Aspose::Font::Rendering::IGlyphOutlinePainter BaseType;
    
    typedef ::System::BaseTypesInfo<BaseType> ThisTypeBaseTypesInfo;
    RTTI_INFO_DECL();
    
public:

    Type1GlyphOutlinePainter(const System::SharedPtr<System::Drawing::Drawing2D::GraphicsPath>& path);
    
    void MoveTo(const System::SharedPtr<Aspose::Font::RenderingPath::MoveTo>& moveTo) override;
    void LineTo(const System::SharedPtr<Aspose::Font::RenderingPath::LineTo>& lineTo) override;
    void CurveTo(const System::SharedPtr<Aspose::Font::RenderingPath::CurveTo>& curveTo) override;
    void ClosePath() override;
    
protected:

    #if defined(__DBG_FOR_EACH_MEMBER)
    void DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const override;
    const char* DBG_class_name() const override { return "Type1GlyphOutlinePainter"; }
    #endif
    
    
private:

    System::SharedPtr<System::Drawing::Drawing2D::GraphicsPath> path;
    System::Drawing::PointF currentPoint;
    
};

// @END_SNIPPET Example-Type1-GlyphOutlinePainter.cs
class Type1TextRenderingExamples : public BaseExamples
{
    typedef Type1TextRenderingExamples ThisType;
    typedef BaseExamples BaseType;
    
    typedef ::System::BaseTypesInfo<BaseType> ThisTypeBaseTypesInfo;
    RTTI_INFO_DECL();
    
public:

    void Run() override;
    void RenderType1Text();
    
protected:

    #if defined(__DBG_FOR_EACH_MEMBER)
    void DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const override;
    const char* DBG_class_name() const override { return "Type1TextRenderingExamples"; }
    #endif
    
    
private:

    // @START_SNIPPET Example-Type1-DrawText.cs
    // Render text into a bitmap with a custom glyph outline painter
    // Learn more: https://docs.aspose.com/font/net/text-rendering-type1-font/
    static void DrawText(const System::String& text, const System::SharedPtr<IFont>& font, double fontSize, const System::SharedPtr<System::Drawing::Brush>& backgroundBrush, const System::SharedPtr<System::Drawing::Brush>& textBrush, const System::String& outputFile);
    // @END_SNIPPET Example-Type1-DrawText.cs
    // @START_SNIPPET Example-Type1-FontWidthToImageWidth.cs
    // Convert a width in font units to pixels
    // Learn more: https://docs.aspose.com/font/net/text-rendering-type1-font/
    static double FontWidthToImageWidth(double width, int32_t fontSourceResolution, double fontSize, double dpi = 300);
    
};

} // namespace Rendering
} // namespace Examples
} // namespace Font
} // namespace Aspose


