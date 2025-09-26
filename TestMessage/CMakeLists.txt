cmake_minimum_required(VERSION 3.10)
project(TestMessageProject)

find_package(CommonAPI REQUIRED)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -pthread -std=c++0x")
include_directories(
    src-gen
    ${VSOMEIP_INCLUDE_DIRS}
    /usr/local/include/CommonAPI-3.2/
)

add_executable(TestMessageClient
    src/TestMessageClient.cpp
    src-gen/v1/commonapi/TestMessageSomeIPProxy.cpp
    src-gen/v1/commonapi/TestMessageSomeIPDeployment.cpp
)

target_link_libraries(TestMessageClient CommonAPI CommonAPI-SomeIP)

add_executable(TestMessageService
    src/TestMessageService.cpp
    src/TestMessageStubImpl.cpp
    src-gen/v1/commonapi/TestMessageSomeIPStubAdapter.cpp
    src-gen/v1/commonapi/TestMessageSomeIPDeployment.cpp
)
target_link_libraries(TestMessageService CommonAPI CommonAPI-SomeIP)