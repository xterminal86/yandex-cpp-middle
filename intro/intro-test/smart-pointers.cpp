#include <memory>
#include <cstdio>

struct Stream {

  virtual void flush() {}

  ~Stream() {
    printf("S");
  }
};

struct FileStream : Stream {
  ~FileStream() {
    printf("F");
  }
};

int main() {
  // shared_ptr handles "virtual base class destructor" behaviour automatically,
  // even when actual base class destructor is not virtual.
  std::shared_ptr<Stream> p1 = std::make_shared<FileStream>();
  return 0;
}
