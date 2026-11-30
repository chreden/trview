module;

#include <SimpleMath.h>

export module trview.app:IElement;

namespace trview
{
    export struct IElement
    {
        virtual ~IElement() = 0;
        virtual DirectX::SimpleMath::Vector3 position() const = 0;
        virtual void set_position(const DirectX::SimpleMath::Vector3& position) = 0;
    };
}
