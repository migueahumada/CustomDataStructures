# minimum cmake version
cmake_minimum_required(VERSION 3.31)

# name of the project, and language
project(CustomDataStructures)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

SET(HEADERS inc/MKVector.h
						inc/Item.h
						inc/Singleton.h
						inc/GameSingleton.h
						inc/HeapSingleton.h
						inc/Command.h
						inc/Factory.h
						inc/Sort.h
						inc/Module.h
						inc/UUID.h)

SET(SOURCE	src/Item.cpp
						src/Singleton.cpp
						src/GameSingleton.cpp
						src/HeapSingleton.cpp
						src/Command.cpp
						src/Factory.cpp
						src/Sort.cpp
		  				src/UUID.cpp
						src/main.cpp)

include_directories(inc)

# add_subdirectory(Data_Structures)
# add_subdirectory(Design_Patterns)

# source_group(Data_Structures FILES ${SOURCE})

add_executable(${PROJECT_NAME} ${SOURCE} ${HEADERS})






