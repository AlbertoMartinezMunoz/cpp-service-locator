#include <service-locator-lib/service-locator.hpp>
// #include <service-locator.hpp>

#include "gtest/gtest.h"

#include <memory>

class TestExampleLib : public ::testing::Test {
  public:
    virtual void SetUp() {s = std::make_unique<ServiceLocator>();}

    virtual void TearDown() {}

    std::unique_ptr<ServiceLocator> s;
};

TEST_F(TestExampleLib, TestIsAllwaysOK) {
    std::unique_ptr<ServiceA> a = std::make_unique<ServiceA>();

    s->registerService(a.get());

    IService *aservice = s->resolve();
    (void) aservice;
    return;
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
