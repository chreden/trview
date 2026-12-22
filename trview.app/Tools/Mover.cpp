module;

#include <SimpleMath.h>

module trview.app:Mover;

using namespace DirectX::SimpleMath;

namespace trview
{
    IMover::~IMover()
    {
    }

    Mover::Mover(const std::shared_ptr<IMesh>& ball, const std::shared_ptr<IMesh>& arrow)
        : _ball(ball), _arrow(arrow)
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

        const auto ball_world = Matrix::CreateScale(0.1f) *
            Matrix::CreateTranslation(target->position());
        const auto ball_wvp = ball_world * camera.view_projection();
        _ball->render(ball_wvp, colour);

        const auto position = target->position();
        auto light_direction = Vector3::TransformNormal(position - camera.position(), ball_world.Invert());
        light_direction.Normalize();

        const auto y_wvp =
            Matrix::CreateTranslation(target->position()) *
            camera.view_projection();
        _arrow->render(y_wvp, Colour::Red, 0.75f, light_direction);

        const auto z_wvp =
            Matrix::CreateRotationX(-DirectX::XM_PIDIV2) * 
            Matrix::CreateTranslation(target->position()) *
            camera.view_projection();
        _arrow->render(z_wvp, Colour::Blue, 0.75f, light_direction);

        const auto x_wvp =
            Matrix::CreateRotationZ(DirectX::XM_PIDIV2) * 
            Matrix::CreateTranslation(target->position()) *
            camera.view_projection();
        _arrow->render(x_wvp, Colour::Green, 0.75f, light_direction);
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
