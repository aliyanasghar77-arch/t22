class Person
{
public:
    static char* GetCityFromAddressFactory();
    void Save(string filename);

private:
    bool IsValidName(string filename);
    void SaveAll(string filename);
};
