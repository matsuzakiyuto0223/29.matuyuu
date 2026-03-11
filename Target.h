#pragma once
#include "Base.h"
#include <DxLib.h>

class Target : public Base
{
public:
	Target(const Vector2D& pos, float radius, unsigned int color);
	~Target();

	void Update() override;
	void Draw() override;
  void SetHit() { isHit_ = true; Color_ = GetColor(255, 0, 0); }

	bool IsHit() const { return isHit_; }
	float GetRadius() const { return radius_; }

private:
	float radius_;
	bool isHit_;
};
