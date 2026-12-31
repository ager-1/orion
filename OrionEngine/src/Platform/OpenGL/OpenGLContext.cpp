#include "oepch.h"
#include "OpenGLContext.h"
#include <GLFW/glfw3.h>
#include <glad/glad.h>
#include <gl/GL.h>
namespace OrionEngine {
	OpenGLContext::OpenGLContext(GLFWwindow* windowHandle)
		: m_WindowHandle(windowHandle)
	{
		OE_CORE_ASSERT(windowHandle, "Window Handle is Null!")
	}
	void OpenGLContext::Init()
	{
		glfwMakeContextCurrent(m_WindowHandle);
		int status = gladLoadGLLoader((GLADloadproc)glfwGetProcAddress);
		OE_CORE_ASSERT(status, "Failed to initialize Glad");
		OE_CORE_INFO("Opengl Info:");
		OE_CORE_INFO("  Vendor: {0}", (char const*)glGetString(GL_VENDOR));
		OE_CORE_INFO("  Renderer: {0}", (char const*)glGetString(GL_RENDERER));
		OE_CORE_INFO("  Version: {0}", (char const*)glGetString(GL_VERSION));
	}
	void OpenGLContext::SwapBuffers()
	{
		glfwSwapBuffers(m_WindowHandle);
	}
}