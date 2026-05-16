#include <string>
#include <functional>

struct Student {
  std::string name;
  
bool operator==(const Student& a) const
{
    return name == a.name;
}
};

// TODO: Add your code here

template<>
struct std::hash<Student>
{
    std::size_t operator()(const Student& s) const noexcept
    {
        std::size_t h1 = std::hash<std::string>{}(s.name);
        return h1; // or use boost::hash_combine
    }
};
