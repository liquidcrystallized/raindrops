#include "GrandStaff.hpp"
#include <algorithm>
#include <limits>

namespace raindrops
{
    GrandStaff::GrandStaff(const int numberOfStaves)
    {
        m_numberOfStaves = std::clamp(numberOfStaves, 1, 2);

        m_staffLines.reserve(16);

        // There are technically lines between the treble and bass clef on an actual music sheet.
        // But they are generally not visible unless there happens to be a note there, and even then,
        // only a tiny part of the line beneath the note is visible.
        // So they'll still need to be tracked but not rendered.
        for (int i = 0; i < 16; i++)
        {
            // Treble clef: 0-4, Bass clef: 11-15
            bool isClefLine = i < 5 || i >= 11;
            m_staffLines.emplace_back(0, isClefLine);
        }
    }

    StaffLine& GrandStaff::getLine(const std::size_t lineNumber)
    {
        return m_staffLines[lineNumber];
    }

    const StaffLine& GrandStaff::getLine(const std::size_t lineNumber) const
    {
        return m_staffLines[lineNumber];
    }

    std::vector<StaffLine>& GrandStaff::getLines()
    {
        return m_staffLines;
    }

    const std::vector<StaffLine>& GrandStaff::getLines() const
    {
        return m_staffLines;
    }

    int GrandStaff::getNumberOfStaves() const
    {
        return m_numberOfStaves;
    }

    int GrandStaff::getNumberOfLines() const
    {
        return static_cast<int>(m_staffLines.size());
    }
}
