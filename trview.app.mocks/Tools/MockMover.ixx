module;

#include <gmock/gmock.h>

export module trview.app.mocks:MockMover;

import trview.app;

namespace trview
{
    namespace mocks
    {
        export struct MockMover : public IMover
        {
            MOCK_METHOD(void, render, (const ICamera&, const DirectX::SimpleMath::Color&), (override));
            MOCK_METHOD(void, get_transparent_triangles, (ITransparencyBuffer&, const ICamera&, const DirectX::SimpleMath::Color&), (override));
            MOCK_METHOD(bool, visible, (), (const, override));
            MOCK_METHOD(void, set_visible, (bool), (override));
            MOCK_METHOD(void, set_target, (const std::weak_ptr<IElement>&), (override));
        };
    }
}
