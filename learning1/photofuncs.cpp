#include "photofuncs.h"
#include <vector>
#include <string>

std::vector<photo> library;

photo addphoto(std::string file,int rating) {
		photo one;
		one.filename = file;
		one.rating = rating;
		return one;
}