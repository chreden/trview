module;

#include <SimpleMath.h>

module trview.app:Mover;

using namespace DirectX::SimpleMath;

namespace trview
{
    IMover::~IMover()
    {
    }

    Mover::Mover(const std::shared_ptr<IMesh>& ball)
        : _ball(ball)
    {
    }

    void Mover::set_target(const std::weak_ptr<IElement>& target)
    {
        _target = target;
    }

    void Mover::render(const ICamera& camera, const DirectX::SimpleMath::Color& colour)
    {
        const auto target = _target.lock();
        if (!target)
        {
            return;
        }

        // TODO: If active, render at the position of the target element.
        // Render each axis + the central blob.
        const auto wvp = 
            Matrix::CreateTranslation(target->position()) *
            camera.view_projection();
        _ball->render(wvp, colour);
    }

    void Mover::get_transparent_triangles(ITransparencyBuffer&, const ICamera&, const DirectX::SimpleMath::Color&)
    {
    }

    bool Mover::visible() const
    {
        return _visible;
    }

    void Mover::set_visible(bool value)
    {
        _visible = value;
    }
}
