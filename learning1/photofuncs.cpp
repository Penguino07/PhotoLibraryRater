#include "photofuncs.h"
#include <vector>
#include <string>

std::vector<photo> library;

photo addphoto(std::string dev, std::string file, std::string dat, int iso, int fstop) {
		photo one;
		one.device = dev;
		one.filename = file;
		one.date = dat;
		one.iso = iso;
		one.fstop = fstop;
		return one;
}