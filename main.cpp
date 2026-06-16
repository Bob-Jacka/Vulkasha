#include <GLFW/glfw3.h>
#include <vulkan/vulkan.h>

int main() {
	glfwInit();
	glfwWindowHint(GLFW_RESIZABLE, GLFW_FALSE); //no resize
	glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API); //no opengl
	
	auto *main_window = glfwCreateWindow(800, 600, "Text", nullptr, nullptr);
	
	VkApplicationInfo app_info = {};
	app_info.sType = VK_STRUCTURE_TYPE_APPLICATION_INFO;
	app_info.pApplicationName = "Vulkasha";
	app_info.applicationVersion = VK_MAKE_VERSION(0, 0, 1);
	app_info.pEngineName = nullptr; //no engine
	app_info.engineVersion = VK_MAKE_VERSION(0, 0, 1);
	app_info.apiVersion = VK_API_VERSION_1_4;
	
	VkInstanceCreateInfo info = {};
	info.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
	info.pApplicationInfo = &app_info;
	
	VkInstance instance = {
		
	};
	
	vkCreateInstance(&info, nullptr, &instance);
	
	while(!glfwWindowShouldClose(main_window)) {
		glfwPollEvents();
	}
}
