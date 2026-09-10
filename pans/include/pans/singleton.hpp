#ifndef PANS_INCLUDE_PANS_SINGLETON_HPP
#define PANS_INCLUDE_PANS_SINGLETON_HPP

namespace pans {

template <typename T> class Singleton {
  public:
    static T &Instance() {
        static T instance;
        return instance;
    }

  private:
    Singleton(const Singleton &) = delete;
    Singleton &operator=(const Singleton &) = delete;
    Singleton(Singleton &&) = delete;
    Singleton &operator=(Singleton &&) = delete;

  protected:
    Singleton() = default;
    ~Singleton() = default;
};

} // namespace pans

#endif