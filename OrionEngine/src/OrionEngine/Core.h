#pragma once

#ifdef OE_PLATFORM_WINDOWS
#if OE_DYNAMIC_LINK
	#ifdef OE_BUILD_DLL
		#define ORIONENGINE_API __declspec(dllexport)
	#else
		#define ORIONENGINE_API __declspec(dllimport)
	#endif
#else
	#define ORIONENGINE_API
#endif
#else
	#error Orion Engine only supports Windows!
#endif
#ifdef OE_DEBUG
	#define OE_ENABLE_ASSERTS
#endif
#ifdef OE_ENABLE_ASSERTS
	#define OE_ASSERT(x, ...) {if(!x) {OE_ERROR("Assertion Failed: {0}", __VA_ARGS__); __debugbreak();}}
	#define OE_CORE_ASSERT(x, ...) {if(!x) {OE_CORE_ERROR("Assertion Failed: {0}", __VA_ARGS__); __debugbreak();}}
#else
	#define OE_ASSERT(x, ...)
	#define OE_CORE_ASSERT(x, ...)
#endif

#define BIT(x) (1 << x)
#define OE_BIND_EVENT_FN(fn) std::bind(&fn, this, std::placeholders::_1)