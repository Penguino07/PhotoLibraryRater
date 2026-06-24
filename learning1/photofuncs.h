#pragma once
#include <vector>
#include <string>
struct photo {
	std::string filename;
	int rating = 0;
};
photo addphoto(std::string file,  int rating);
extern std::vector<photo> library;