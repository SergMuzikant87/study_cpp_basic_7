#include <iostream>

#define VARIABLE_CREATE_AND_PRINT_INFO(VAR_TYPE, VAR_NAME)\
    VAR_TYPE VAR_NAME;\
    std::cout << #VAR_TYPE << ": " << (std::addressof(VAR_NAME)) << " " << (sizeof(VAR_TYPE)) << std::endl;\


int main(int argc, char** argv)
{
    VARIABLE_CREATE_AND_PRINT_INFO(bool, value_bool);
    VARIABLE_CREATE_AND_PRINT_INFO(short, value_short);
    VARIABLE_CREATE_AND_PRINT_INFO(int, value_int);
    VARIABLE_CREATE_AND_PRINT_INFO(long, value_long);
    VARIABLE_CREATE_AND_PRINT_INFO(long long, value_long_long);
    VARIABLE_CREATE_AND_PRINT_INFO(float, value_float);
    VARIABLE_CREATE_AND_PRINT_INFO(double, value_double);
    VARIABLE_CREATE_AND_PRINT_INFO(long double, value_long_double);  

    return 0;
}