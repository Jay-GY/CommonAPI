#include <iostream>
#include <string>
#include <unistd.h>

#include <CommonAPI-3.2/CommonAPI/CommonAPI.hpp>
#include <v1/commonapi/TestMessageProxy.hpp>

using namespace v1_0::commonapi;

int main()
{
    // fidl 및 fdepl 파일 작성한 내용을 참고해서 NAME을 설정해야 함함
    const ::std::string CONST_DOMAIN_NAME = "local";
    const ::std::string CONST_INSTANCE_NAME = "commonapi.TestMessage";

    std::shared_ptr<CommonAPI::Runtime> runtime = CommonAPI::Runtime::get();
    std::shared_ptr<TestMessageProxy<>> myProxy = runtime->buildProxy<TestMessageProxy>(CONST_DOMAIN_NAME, CONST_INSTANCE_NAME, "client");

    std::cout << "proxy created" << std::endl;

    while (true)
    {
        std::cout << "Checking proxy availability..." << std::endl;

        // client가 service와 연결 되었는지 확인인
        if (myProxy->isAvailable())
        {
            std::cout << "Proxy is available now." << std::endl;

            // fidl에서 sendMessage 메소드에 in 하게 되는 struct
            TestMessage::Message msg;
            msg.setShortMsg(1);
            msg.setIntMsg(2);
            msg.setLongMsg(3);
            msg.setStrMsg("Hello, CommonAPI!");

            // sendMessage 호출시 callStatus와 success를 받기 위한 변수
            CommonAPI::CallStatus callStatus;
            bool success;

            // sendMessage 메소드 호출
            myProxy->sendMessage(msg, callStatus, success);

            // 결과 출력
            if (callStatus == CommonAPI::CallStatus::SUCCESS && success)
            {
                std::cout << "Message sent successfully!" << std::endl;
            }
            else
            {
                std::cout << "Failed to send message. CallStatus: " << static_cast<int>(callStatus) << std::endl;
            }

            sleep(1);
        }
        else
        {
            std::cout << "Waiting for proxy to become available..." << std::endl;
            sleep(1);
        }
    }

    return 0;
}
    