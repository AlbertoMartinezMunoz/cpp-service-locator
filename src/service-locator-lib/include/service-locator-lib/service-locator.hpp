#ifndef SRC_EXAMPLE_LIB_INCLUDE_EXAMPLE_LIB_EXAMPLE_LIB_H_
#define SRC_EXAMPLE_LIB_INCLUDE_EXAMPLE_LIB_EXAMPLE_LIB_H_

class IService {
  public:
    virtual void registerService() = 0;
    virtual void resolve() = 0;
};

class ServiceLocator {
    public:
    void registerService(IService *s) {
        (void)s;
    }

    IService *resolve(){
        return nullptr;
    }
};

class ServiceA : public IService {
    public:
     void registerService() override {return;}
     void resolve() override {return;}
};
#endif // SRC_EXAMPLE_LIB_INCLUDE_EXAMPLE_LIB_EXAMPLE_LIB_H_
