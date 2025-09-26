#include "TestMessageStubImpl.hpp"

void TestMessageStubImpl::sendMessage(const std::shared_ptr<CommonAPI::ClientId> _client, const v1_0::commonapi::TestMessage::Message _msg, sendMessageReply_t _reply)
{
    std::cout << "Received Message:" << std::endl;
    std::cout << "Short Message: " << _msg.getShortMsg() << std::endl;
    std::cout << "Integer Message: " << _msg.getIntMsg() << std::endl;
    std::cout << "Long Message: " << _msg.getLongMsg() << std::endl;
    std::cout << "String Message: " << _msg.getStrMsg() << std::endl;

    // Reply with success
    _reply(true);
}