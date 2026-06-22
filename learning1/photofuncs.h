#pragma once
#include <vector>
#include <string>
struct photo {
	std::string device, filename, date = "";
	int iso = 0, fstop = 0;
};
photo addphoto(std::string dev, std::string file, std::string dat, int iso, int fstop);
extern std::vector<photo> library;