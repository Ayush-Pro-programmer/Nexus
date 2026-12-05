#pragma once

#ifdef NX_PLATFORM_WINDOWS

extern Nexus::Application* Nexus::CreateApplication();

int main(int argc, char** argv)
{
	Nexus::Logger::Init();

	NX_CORE_TRACE("Nexus engine {0}", 2026);
	NX_CORE_INFO("Nexus engine {0}", 2026);
	NX_CORE_WARN("Nexus engine {0}", 2026);
	NX_CORE_ERROR("Nexus engine {0}", 2026);
	NX_CORE_CRITICAL("Nexus engine {0}", 2026);

	auto app = Nexus::CreateApplication();
	app->Run();
	delete app;

	return 0;
}

#endif