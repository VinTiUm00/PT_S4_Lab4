#pragma once
#include "Cookie.h"

class Gingerbread : public Cookie {
private:
    bool _hasSpices;

public:
    Gingerbread(const std::string& name, double weight, double price,
                const std::string& shape, bool hasSpices);
    
    bool HasSpices() const;
    void ShowInfo() const override;
};