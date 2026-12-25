project "Glad"
	kind "StaticLib"
	language "C"
	staticruntime "on"

	targetdir ("bin/" .. outputdir .. "/%{prj.name}")
	targetdir ("bin-int/" .. outputdir .. "/%{prj.name}")

	files{
		"include/glad/glad.h",
		"src/glad.c",
		"include/KHR/khrplatform.h"
	}

	includedirs {
		"include"
	}
	filter "system:windows"
		systemversion "latest"
	
		-- filter {"system:windows", "configurations:Release"}
		-- 	buildoptions "/MT"

	filter "configurations:Debug"
        defines "OE_DEBUG"
        runtime "Debug"
        symbols "on"

    filter "configurations:Release"
        defines "OE_RELEASE"
        runtime "Release"
        optimize "on"