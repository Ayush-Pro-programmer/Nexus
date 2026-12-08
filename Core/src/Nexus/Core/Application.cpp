#include "nxpch.h"
#include "Application.h"

// ---- TEMPERORY ----
#include "Nexus/Core/Logger.h"
#include "Nexus/Events/Event.h"
#include "Nexus/Events/ApplicationEvent.h"

namespace Nexus {

	Application::Application()
	{
		WindowMovedEvent event(1280, 720);
		NX_CORE_TRACE("{0}", event.ToString());
	}

	Application::~Application()
	{

	}

	void Application::Run()
	{
		while (m_Running)
		{

		}
	}
}