#include <iostream> 
#include <vector> //store of photos
#include <filesystem> //directories
#include "photofuncs.h"
#include <string>
#define NOMINMAX
#include <windows.h>
#include <shellapi.h>
#include <chrono>
#include <thread>
namespace fs = std::filesystem;

int main() {
	int x = 0;
	std::cout << "Welcome to the Photo rater program!\n We have only a few selected options, please choose one below. \n  ---------- \n";
	std::cout << "(1) Add photos\n";
	std::cin >> x;
	bool flip = true;
	while (flip) {
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		switch (x) {
				case 1:
					std::cout << "success!\n";
					flip = false;
					break;
				default:
					std::cout << "sorry please choose another: ";
					std::cin >> x;
					break;
		}
	}

		std::string d = "";
		std::cout << "please input a selected directory to path to\n";
		while (true) {
			std::getline(std::cin, d);
			
			try{
				fs::path a { d };
				if(fs::is_directory(a)){
					std::cout << "success!\n";
					for (auto entry : fs::directory_iterator(a)) {
						if (entry.path().extension() == ".jpg") {
							std::cout << entry << " <-" << "\n";
							ShellExecuteA(NULL, "open", entry.path().string().c_str(), NULL, NULL, SW_SHOWNORMAL);
							while (true) {
								int star = 0;
								std::cout << "Rate this image 1-5: ";
								std::cin >> star;
								std::cin.clear();
								std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
								if (star > 5) {
									std::cout << "number lesser than or equal to 5.\n>";

								}
								else if (star < 1) {
									std::cout << "number greater than or equal to 1.\n>";
								}
								else if(typeid(star) != typeid(int)){
									std::cout << "Must be an int\n>";
								}
								else {
									library.push_back(addphoto(entry.path().string().c_str(), star));
									ShellExecuteA(NULL, "open", "taskkill.exe", "/F /IM Photos.exe", NULL, HIDE_WINDOW);
									std::this_thread::sleep_for(std::chrono::seconds(1));
									break;
								}
							}
							
						}
						
					}
					for (photo i : library) {
						std::cout << i.filename << " ; " << i.rating << "\n";
					}
					break;
				}
				else {
					std::cout << "please input an existing directory to scan photos.\n>";
				}
			}
			catch (const std::exception&)
			{
				std::cout << "please input an existing directory to scan photos.\n>";
			}
			
		}
		
		//ShellExecuteA(NULL, "open", "C:\\Users\\mprif\\OneDrive\\Desktop\\test1\\hehe im sneaky\\sup-8.jpg",NULL,NULL, SW_SHOWNORMAL) ;
		//fs::create_directory("C:\\Users\\mprif\\OneDrive\\Desktop\\test1\\hehe im sneaky\\itworked.txt");
	return 0;

	
}