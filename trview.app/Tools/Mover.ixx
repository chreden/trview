module;

export module trview.app:Mover;

import :IMesh;
import :IMover;

namespace trview
{
    export class Mover : public IMover
    {
    public:
        virtual ~Mover() = default;
        explicit Mover(const std::shared_ptr<IMesh>& ball, const std::shared_ptr<IMesh>& arrow);
        void set_target(const std::weak_ptr<IElement>& target) override;
        void render(const ICamera& camera, const DirectX::SimpleMath::Color& colour) override;
        void get_transparent_triangles(ITransparencyBuffer& transparency, const ICamera& camera, const DirectX::SimpleMath::Color& colour) override;
        bool visible() const override;
        void set_visible(bool value) override;
    private:
        bool _visible { true };
        std::weak_ptr<IElement> _target;
        std::shared_ptr<IMesh> _ball;
        std::shared_ptr<IMesh> _arrow;
    };
}
