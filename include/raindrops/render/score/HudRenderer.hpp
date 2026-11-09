#ifndef RAINDROPS_HUDRENDERER_HPP
#define RAINDROPS_HUDRENDERER_HPP

#include "IGraphics.hpp"
#include "MusicSheet.hpp"

namespace raindrops
{
    class HudRenderer {
    public:
        explicit HudRenderer(IGraphics&);

        void render(const MusicSheet&);
    private:
        IGraphics& m_renderer;
    };
}


#endif //RAINDROPS_HUDRENDERER_HPP