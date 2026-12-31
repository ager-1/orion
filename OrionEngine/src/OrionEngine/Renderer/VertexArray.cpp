#include "oepch.h"
#include "VertexArray.h"
#include "Renderer.h"
#include "Platform/OpenGL/OpenGLVertexArray.h"
namespace OrionEngine {
	VertexArray* VertexArray::Create() {
		switch (Renderer::GetAPI()) {
			case RenderAPI::API::None:
				OE_CORE_ASSERT(false, "RendererAPI::None is not supported!");
				return nullptr;
			case RenderAPI::API::OpenGL:
				return new OpenGLVertexArray();
		}
		OE_CORE_ASSERT(false, "Unknown RendererAPI!");
		return nullptr;
	}
}