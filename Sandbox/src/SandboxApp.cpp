#include <cstdint>
#include <crtdbg.h>
#include <cstddef>
#include <OrionEngine.h>
#include <imgui/imgui.h>
class ExampleLayer :public OrionEngine::Layer {
public:
	ExampleLayer()
		:Layer("Example"){ }
	void OnUpdate() override {
		//OE_INFO("ExampleLayer::Update");
		if (OrionEngine::Input::IsKeyPressed(OE_KEY_TAB)) OE_TRACE("TAB IS PRESSED!");
	}
	virtual void OnImGuiRender() override {
		ImGui::Begin("Test");
		ImGui::Text("Hello!");
		//ImGui::ColorEdit4("", new float[4]);
		ImGui::End();
	}
	void OnEvent(OrionEngine::Event& event) override {
		//OE_TRACE("{0}", event.ToString());
	}

};
class Sandbox : public OrionEngine::Application {
public:
	Sandbox() {
		PushLayer(new ExampleLayer());
	}
	~Sandbox() {

	}
};
OrionEngine::Application* OrionEngine::CreateApplication() {
	return new Sandbox();
}