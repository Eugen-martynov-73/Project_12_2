#include <iostream>
#include <fstream>
#include <string>



int main(int argc, char** argv) {

	std::ifstream file{ "in.txt" };
	if (file.is_open())
	{
		std::string file_opened;
		std::string y;
		while (file >> y) {
			file_opened = file_opened +  y;
		}
		//std::cout << file_opened[0] << "\t";
		int size = file_opened.size();
		for (int x = size; x != 0; --x) {
			std::cout << file_opened[x] << "\t";
		}


	}
	file.close();
}
