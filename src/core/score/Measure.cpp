#include "Measure.hpp"

namespace raindrops
{
    Measure::Measure() = default;

    int Measure::getMeasureNumber() const
    {
        return m_measureNumber;
    }

    void Measure::setMeasureNumber(const int number)
    {
        if (number < 0)
        {
            m_measureNumber = -1;
        }
        else
        {
            m_measureNumber = number;
        }
    }

    const std::vector<Note>& Measure::getNotes() const
    {
        return m_notes;
    }

    void Measure::addNote(const Note& note)
    {
        m_notes.push_back(note);
    }

    int Measure::getNumberOfStaves() const
    {
        return m_numberOfStaves;
    }

    void Measure::setNumberOfStaves(const int number)
    {
        if (number < 0)
        {
            // 1 is always(?) assumed to exist, https://www.w3.org/2021/06/musicxml40/musicxml-reference/elements/staves/
            m_numberOfStaves = 1;
        }
        else
        {
            m_numberOfStaves = number;
        }
    }
}
