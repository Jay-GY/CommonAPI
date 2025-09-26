#include <iostream>
#include <thread>
#include <unistd.h>

#include <CommonAPI-3.2/CommonAPI/CommonAPI.hpp>
#include "TestMessageStubImpl.hpp"

int main()
{

    // fidl 및 fdepl 파일 작성한 내용을 참고해서 NAME을 설정해야 함함
    const ::std::string CONST_DOMAIN_NAME = "local";
    const ::std::string CONST_INSTANCE_NAME = "commonapi.TestMessage";

    std::shared_ptr<CommonAPI::Runtime> runtime = CommonAPI::Runtime::get();
    std::shared_ptr<TestMessageStubImpl> myStub = std::make_shared<TestMessageStubImpl>();

    // service를 등록하기 위해서 runtime에 stub을 등록
    runtime->registerService<TestMessageStubImpl>(CONST_DOMAIN_NAME, CONST_INSTANCE_NAME, myStub);

    std::cout << "Service registered" << std::endl;

    while (true)
    {
        std::cout << "Waiting for messages..." << std::endl;
        sleep(1);
    }

    return 0;
}