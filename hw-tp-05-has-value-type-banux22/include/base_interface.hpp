#include <vector>
#include <type_traits>

//Общий шаблон - по умолчанию false
template <typename T, typename = std::void_t<>>
struct HasValueType_Impl : std::false_type {};

//Частичная специализация - выбирается если T::value_type существует
template <typename T>
struct HasValueType_Impl<T, std::void_t<typename T::value_type>> : std::true_type {};

//Основной публичный trait
template <typename T>
using HasValueType = HasValueType_Impl<T>;

//Вспомогательная переменная для удобства
template<typename T>
inline constexpr bool HasValueType_v = HasValueType<T>::value;
