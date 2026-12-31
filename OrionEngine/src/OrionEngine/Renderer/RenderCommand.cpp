#include "oepch.h"
#include "RenderCommand.h"
#include "Platform/OpenGL/OpenGLRenderAPI.h"
namespace OrionEngine {
	RenderAPI* RenderCommand::s_RenderAPI = new OpenGLRenderAPI;
}