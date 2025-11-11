#pragma once
#include <string>
using std::string;

class ZooException {
protected:
    string text;
public:
    ZooException(string text) {
        this->text = text;
    }
    virtual string showMessage() const = 0;
};

class PredatorException : public ZooException {
public:
    PredatorException(string text)
        : ZooException(text) {
    }
    string showMessage() const override {
        return "PredatorException: " + text + "!";
    }
};

class MaxCapacityException : public ZooException {
public:
    MaxCapacityException(string text)
        : ZooException(text) {
    }
    string showMessage() const override {
        return "MaxCapacityException: " + text + "!";
    }
};

class NameException : public ZooException {
public:
    NameException(string text)
        : ZooException(text) {
    }
    string showMessage() const override {
        return "NameException: " + text + "!";
    }
};

class GeneralZooException : public ZooException {
public:
    GeneralZooException(string text)
        : ZooException(text) {
    }
    string showMessage() const override {
        return "GeneralZooException: " + text + "!";
    }
};