#pragma once

class StaticArray
{
    private:
        int* arr;
        int size;
    public:
        StaticArray(int s);
        ~StaticArray();
        int add(int a, int b);
        int multiply(int a, int b);
};