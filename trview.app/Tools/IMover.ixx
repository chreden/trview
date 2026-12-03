module;

export module trview.app:IMover;

import std;
import :IElement;
import :IRenderable;

namespace trview
{
    export struct IMover : public IRenderable
    {
        virtual ~IMover() = 0;
        virtual void set_target(const std::weak_ptr<IElement>& target) = 0;
    };
}
