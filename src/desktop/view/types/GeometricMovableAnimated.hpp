#pragma once

#include "GeometricMovable.hpp"
#include "../../../helpers/AnimatedVariable.hpp"

namespace Desktop::View {
    class CGeometricMovableAnimated : public virtual IGeometricMovable {
    public:
        virtual ~CGeometricMovableAnimated() = default;
        CGeometricMovableAnimated() = default;

        Vector2D position(CGeometricMovableAnimated::eGeometricValueType type) const override;
        Vector2D size(CGeometricMovableAnimated::eGeometricValueType type) const override;
        CBox geometricBox(CGeometricMovableAnimated::eGeometricValueType type) const override;
        
        void move(const Vector2D& x) override;
        void resize(const Vector2D& x) override;
        void setBox(const CBox& x) override;

        void finishAnimation();

        PHLANIMVAR<Vector2D>& positionAnimation();
        PHLANIMVAR<Vector2D>& sizeAnimation();

    protected:
        PHLANIMVAR<Vector2D> m_realPosition;
        PHLANIMVAR<Vector2D> m_realSize;
    };
};