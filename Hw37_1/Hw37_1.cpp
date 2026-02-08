#include <iostream>
#include "httplib.h"
#include <string>
#include <Windows.h>
#include <shlobj.h>
#include <fstream>
#include "CarClass.h"

using namespace httplib;

std::string get_local_app_data_path() {
	char path[MAX_PATH];
	if (SUCCEEDED(SHGetFolderPathA(NULL, CSIDL_LOCAL_APPDATA, NULL, 0, path))) {
		return std::string(path);
	}
	return "";
}
int main()
{
	Server server;

	server.Get("/car", [](const Request& req, Response& res) {
		Car* car;
		if (!req.has_param("speed") || !req.has_param("fuel") || !req.has_param("numPassengers") || !req.has_param("numWheels") || !req.has_param("color")) {
			res.set_content("Missing parameters", "text/plain");
			return;
		}
		float* speed = new float(stof(req.get_param_value("speed")));
		float* fuel = new float(stof(req.get_param_value("fuel")));
		int* numPassengers = new int(stoi(req.get_param_value("numPassengers")));
		int* numWheels = new int(stoi(req.get_param_value("numWheels")));
		std::string* color = new std::string(req.get_param_value("color"));
		car = new Car(*speed, *fuel, *numPassengers, *numWheels, *color);
		res.set_content("Car created successfully", "text/plain");
		delete speed;
		delete fuel;
		delete numPassengers;
		delete numWheels;
		delete color;
		car->displayInfo();
		delete car;

	});

	std::cout << "Server started with 9090, local post";
	server.listen("0.0.0.0", 9090);
	// http://127.0.0.1:9090/car?speed=120&fuel=50&numPassengers=4&numWheels=4&color=red
}
