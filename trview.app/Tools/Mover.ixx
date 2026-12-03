module;

export module trview.app:Mover;

import :IMover;

namespace trview
{
    export class Mover : public IMover
    {
    public:
        virtual ~Mover() = default;
        void set_target(const std::weak_ptr<IElement>& target) override;
        void render(const ICamera& camera, const DirectX::SimpleMath::Color& colour) override;
        void get_transparent_triangles(ITransparencyBuffer& transparency, const ICamera& camera, const DirectX::SimpleMath::Color& colour) override;
        bool visible() const override;
        void set_visible(bool value) override;
    private:
        bool _visible { true };
        std::weak_ptr<IElement> _target;
    };
}
