#pragma once
class Rechargeable
{
public:
	virtual void recharger(double) = 0;
	virtual ~Rechargeable() = default;
};

