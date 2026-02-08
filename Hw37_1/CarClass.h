#pragma once
#include <string>

class Car {
private:
	float speed;
	float fuel;
	int numPassengers;
	int numWheels;
	std::string color;
public:
	Car(float speed, float fuel, int numPassengers, int numWheels, std::string color) {
		this->speed = speed;
		this->fuel = fuel;
		this->numPassengers = numPassengers;
		this->numWheels = numWheels;
		this->color = color;
	}
	float getSpeed() {
		return speed;
	}
	float getFuel() {
		return fuel;
	}
	int getNumPassengers() {
		return numPassengers;
	}
	int getNumWheels() {
		return numWheels;
	}
	std::string getColor() {
		return color;
	}
	void setSpeed(float speed) {
		this->speed = speed;
	}
	void setFuel(float fuel) {
		this->fuel = fuel;
	}
	void setNumPassengers(int numPassengers) {
		this->numPassengers = numPassengers;
	}
	void setNumWheels(int numWheels) {
		this->numWheels = numWheels;
	}
	void setColor(std::string color) {
		this->color = color;
	}
	void displayInfo() {
		std::cout << "Car Information:" << std::endl;
		std::cout << "Speed: " << speed << " km/h" << std::endl;
		std::cout << "Fuel: " << fuel << " liters" << std::endl;
		std::cout << "Number of Passengers: " << numPassengers << std::endl;
		std::cout << "Number of Wheels: " << numWheels << std::endl;
		std::cout << "Color: " << color << std::endl;
	}
};