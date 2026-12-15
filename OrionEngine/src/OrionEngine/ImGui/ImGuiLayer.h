#pragma once
#include "Layer.h"
#include "OrionEngine/Events/KeyEvent.h"
#include "OrionEngine/Events/MouseEvent.h"
#include "OrionEngine/Events/ApplicationEvent.h"
namespace OrionEngine {
	class ORIONENGINE_API ImGuiLayer : public Layer {
	public:
		ImGuiLayer();
		~ImGuiLayer();
		virtual void OnAttach() override;
		virtual void OnDetach() override;
		virtual void OnImGuiRender() override;
		void Begin();
		void End();
	private:				   
		float m_Time = 0.0f;
	};
}