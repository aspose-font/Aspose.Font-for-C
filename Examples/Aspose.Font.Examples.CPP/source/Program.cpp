#include "aspose_pch.h"
#include "Program.h"

#include <system/console.h>

#include "IExamples.h"
#include "Licensing/SetLicenseFromFile.h"
#include "Licensing/SetLicenseFromStream.h"
#include "ConvertFont/ConvertTtfToWoff.h"
#include "ConvertFont/ConvertTtfToWoff2.h"
#include "ConvertFont/ConvertWoffToTtf.h"
#include "ConvertFont/ConvertWoff2ToTtf.h"
#include "ConvertFont/ConvertWoffToWoff2.h"
#include "ConvertFont/ConvertType1.h"
#include "ConvertFont/ConvertCff.h"
#include "ConvertFont/ConvertEot.h"
#include "LoadFont/LoadTtf.h"
#include "LoadFont/LoadCff.h"
#include "Glyphs/GlyphMetrics.h"
#include "Metadata/MetadataExamples.h"
#include "Arabic/ArabicExamples.h"
#include "Rendering/CustomTextRendering.h"
#include "Rendering/Rendering1.h"
#include "Rendering/Rendering2.h"
#include "Rendering/TextRendering.h"
#include "Rendering/Type1TextRendering.h"


using namespace Aspose::Font::Examples::Licensing;
using namespace Aspose::Font::Examples::ConvertFont;
using namespace Aspose::Font::Examples::LoadFont;
using namespace Aspose::Font::Examples::Glyphs;
using namespace Aspose::Font::Examples::Metadata;
using namespace Aspose::Font::Examples::Arabic;
using namespace Aspose::Font::Examples::Rendering;
namespace Aspose {

namespace Font {

namespace Examples {

RTTI_INFO_IMPL_HASH(205794889u, ::Aspose::Font::Examples::Program, ThisTypeBaseTypesInfo);

void Program::Main(const System::ArrayPtr<System::String>& args)
{
    System::Console::WriteLine(u"Aspose.Font Examples --- START");
    System::Console::WriteLine(u"========================================");
    System::Console::WriteLine(u"");
    
    ///////
    ///
            /// Examples Registration
            ///
    //////
    
    // Licensing
    System::SharedPtr<IExamples> setLicenseFromFile = System::MakeObject<SetLicenseFromFile>();
    System::SharedPtr<IExamples> setLicenseFromStream = System::MakeObject<SetLicenseFromStream>();
    
    // Convert Font
    System::SharedPtr<IExamples> convertTtfToWoff = System::MakeObject<ConvertTtfToWoff>(u"Convert-Font");
    System::SharedPtr<IExamples> convertTtfToWoff2 = System::MakeObject<ConvertTtfToWoff2>(u"Convert-Font");
    System::SharedPtr<IExamples> convertWoffToTtf = System::MakeObject<ConvertWoffToTtf>(u"Convert-Font");
    System::SharedPtr<IExamples> convertWoff2ToTtf = System::MakeObject<ConvertWoff2ToTtf>(u"Convert-Font");
    System::SharedPtr<IExamples> convertWoffToWoff2 = System::MakeObject<ConvertWoffToWoff2>(u"Convert-Font");
    System::SharedPtr<IExamples> convertType1 = System::MakeObject<ConvertType1>(u"Convert-Font");
    System::SharedPtr<IExamples> convertCff = System::MakeObject<ConvertCff>(u"Convert-Font");
    System::SharedPtr<IExamples> convertEot = System::MakeObject<ConvertEot>(u"Convert-Font");
    
    //Load font
    System::SharedPtr<IExamples> loadTtf = System::MakeObject<LoadTtf>();
    System::SharedPtr<IExamples> loadCff = System::MakeObject<LoadCff>();
    
    //Glyph metrics
    System::SharedPtr<IExamples> glyphMetrics = System::MakeObject<GlyphMetrics>();
    
    //TrueType fonts metadata
    System::SharedPtr<IExamples> metadataExamples = System::MakeObject<MetadataExamples>();
    
    //Arabic
    System::SharedPtr<IExamples> arabicExamples = System::MakeObject<ArabicExamples>();
    
    //Rendering
    System::SharedPtr<IExamples> customtextrenderingExamples = System::MakeObject<CustomTextRenderingExamples>();
    System::SharedPtr<IExamples> rendering1Examples = System::MakeObject<Rendering1Examples>();
    System::SharedPtr<IExamples> rendering2Examples = System::MakeObject<Rendering2Examples>();
    System::SharedPtr<IExamples> textrenderingExamples = System::MakeObject<TextRenderingExamples>();
    System::SharedPtr<IExamples> type1textrenderingExamples = System::MakeObject<Type1TextRenderingExamples>();
    
    
    ///////
    ///
            /// Examples Run
            ///
    //////
    
    // Licensing Examples
    setLicenseFromFile->Run();
    //setLicenseFromStream.Run();
    
    // Convert Font Examples
    
    convertTtfToWoff->Run();
    convertTtfToWoff2->Run();
    convertWoffToTtf->Run();
    convertWoff2ToTtf->Run();
    convertWoffToWoff2->Run();
    convertType1->Run();
    convertCff->Run();
    convertEot->Run();
    
    //Load Font examples
    loadTtf->Run();
    loadCff->Run();
    
    //Glyph metrics examples
    glyphMetrics->Run();
    
    //TrueType fonts metadata examples
    metadataExamples->Run();
    
    //Arabic examples
    //arabicExamples->Run();

	//Render examples
	customtextrenderingExamples->Run();
	rendering1Examples->Run();
	rendering2Examples->Run();
	textrenderingExamples->Run();
	type1textrenderingExamples->Run();

    System::Console::WriteLine(u"");
    System::Console::WriteLine(u"========================================");
    System::Console::WriteLine(u"Aspose.Font Examples --- END");
}

#if defined(__DBG_FOR_EACH_MEMBER)
void Program::DBG_for_each_member(System::DBG::for_each_member_visitor &visitor) const
{
    BaseType::DBG_for_each_member(visitor);
    
    visitor.add_self(this);
}
#endif

} // namespace Examples
} // namespace Font
} // namespace Aspose
int main(int argc, char** argv)
{
    System::ArrayPtr<System::String> args = System::MakeObject<System::Array<System::String>>(argc - 1);

    for (int i = 1, j = 0; i < argc; ++i, ++j)
    {
        args[j] = System::String::FromUtf8(argv[i]);
    }

    Aspose::Font::Examples::Program::Main(args);
    return 0;
}
