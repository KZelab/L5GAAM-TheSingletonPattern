
#include <iostream>

class DatabaseSingleton
{

public:
	//public accessor method

	static DatabaseSingleton& get_instance()
	{
		//guarantees it to be destroyed, instanciated on the first use. 
		//thread safe in c++11 and later

		static DatabaseSingleton instance;
		return instance;
	}


	DatabaseSingleton(const DatabaseSingleton&) = delete; //we delete the copy constructor 
	void operator=(const DatabaseSingleton&) = delete;

	void do_something()
	{
		std::cout << "WE are doing something" << std::endl;
	}

private:
	DatabaseSingleton()
	{
		
	}
};