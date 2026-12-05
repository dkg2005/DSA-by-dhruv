struct Solution
{
    static std::string resultingString(const std::string& s)
    {
        std::string out;
        for (char c : s)
        {
            auto d = out.empty() ? 0 : std::abs(c - out.back());
            if (d == 1 || d == 25)
            {
                out.pop_back();
            }
            else
            {
                out += c;
            }
        }
        return out;
    }
};