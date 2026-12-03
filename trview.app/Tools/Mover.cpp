module;

module trview.app:Mover;

namespace trview
{
    IMover::~IMover()
    {
    }

    void Mover::set_target(const std::weak_ptr<IElement>& target)
    {
        _target = target;
    }

    void Mover::render(const ICamera& camera, const DirectX::SimpleMath::Color& colour)
    {
        camera;
        colour;

        // TODO: If active, render at the position of the target element.
        // Render each axis + the central blob.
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
