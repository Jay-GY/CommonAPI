#ifndef TEST_MESSAGE_STUB_IMPL_H_
#define TEST_MESSAGE_STUB_IMPL_H_

#include <CommonAPI-3.2/CommonAPI/CommonAPI.hpp>
#include <v1/commonapi/TestMessageStubDefault.hpp>

class TestMessageStubImpl : public v1_0::commonapi::TestMessageStubDefault
{
public:
    TestMessageStubImpl() = default;
    virtual ~TestMessageStubImpl() = default;

    // 자동생성된 코드의 sendMessage 메소드를 오버라이드
    virtual void sendMessage(const std::shared_ptr<CommonAPI::ClientId> _client, const v1_0::commonapi::TestMessage::Message _msg, sendMessageReply_t _reply) override;
};

#endif // TEST_MESSAGE_STUB_IMPL_H_