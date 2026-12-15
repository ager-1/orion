workspace "OrionEngine"
    architecture "x64"
    configurations {
        "Debug",
        "Release",
        "Dist"
    }

outputdir = "%{cfg.buildcfg}-%{cfg.system}-%{cfg.architecture}"
-- Include directoriess relative to root folder (solution directory)
IncludeDir = {}
IncludeDir["GLFW"] = "OrionEngine/vendor/GLFW/include"
IncludeDir["Glad"] = "OrionEngine/vendor/Glad/include"
IncludeDir["ImGui"] = "OrionEngine/vendor/imgui"
IncludeDir["glm"] = "OrionEngine/vendor/glm"
include "OrionEngine/vendor/GLFW" 
include "OrionEngine/vendor/Glad" 
include "OrionEngine/vendor/imgui" 

project "OrionEngine"
    location "OrionEngine"
    kind "SharedLib"
    language "C++"
    targetdir ("bin/" .. outputdir .. "/%{prj.name}")
    objdir ("bin-int/" .. outputdir .. "/%{prj.name}")
    pchheader "oepch.h"
    pchsource "OrionEngine/src/oepch.cpp"
    staticruntime "off"

    files 
    {
        "%{prj.name}/src/**.h",
        "%{prj.name}/src/**.cpp",
        "%{prj.name}/vendor/glm/glm/**.hpp",
        "%{prj.name}/vendor/glm/glm/**.inl"
    }

    includedirs
    {
        "%{prj.name}/vendor/spdlog/include",
        "%{prj.name}/src",
        "%{IncludeDir.GLFW}",
        "%{IncludeDir.Glad}",
        "%{IncludeDir.ImGui}",
        "%{IncludeDir.glm}"
    }
    links{
        "GLFW",
        "Glad",
        "ImGui",
        "opengl32.lib"
    }
    filter "system:windows"
        cppdialect "C++17"
        systemversion "latest"
        buildoptions {"/utf-8"}
        defines
        {
            "OE_PLATFORM_WINDOWS",
            "OE_BUILD_DLL",
            "GLFW_INCLUDE_NONE"
        }
        postbuildcommands
        {
            ("{COPYDIR} \"%{cfg.buildtarget.relpath}\" \"../bin/" .. outputdir .. "/Sandbox\"")
        }

    filter "configurations:Debug"
        defines "OE_DEBUG"
        runtime "Debug"
        symbols "On"

    filter "configurations:Release"
        defines "OE_RELEASE"
        runtime "Release"
        optimize "On"

    filter "configurations:Dist"
        defines "OE_DIST"
        runtime "Release"
        optimize "On"

project "Sandbox"
    location "Sandbox"
    kind "ConsoleApp"
    language "C++"
    targetdir ("bin/" .. outputdir .. "/%{prj.name}")
    objdir ("bin-int/" .. outputdir .. "/%{prj.name}")
    staticruntime "off"

    files 
    {
        "%{prj.name}/src/**.h",
        "%{prj.name}/src/**.cpp"
    }

    includedirs
    {
        "OrionEngine/vendor/spdlog/include",
        "OrionEngine/src",
        "OrionEngine/vendor",
        "%{IncludeDir.glm}"
    }

    links 
    {
        "OrionEngine"
    }

    filter "system:windows"
        cppdialect "C++17"
        systemversion "latest"
        buildoptions {"/utf-8"}
        defines
        {
            "OE_PLATFORM_WINDOWS"
        }     

    filter "configurations:Debug"
        defines "OE_DEBUG"
        runtime "Debug"
        symbols "On"

    filter "configurations:Release"
        defines "OE_RELEASE"
        runtime "Release"
        optimize "On"

    filter "configurations:Dist"
        defines "OE_DIST"
        runtime "Release"
        optimize "On"