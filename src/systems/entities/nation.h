#ifndef NATION_H
#define NATION_H

#include <string>

class Nation {
    private:
        std::string m_nation_name{};
        int m_data_index{};
        int m_capitol{};
        int m_oil{};

    public:
        Nation(std::string nation_name, int data_index, int capitol, int oil) 
            : m_nation_name { nation_name },
            m_data_index { data_index },
            m_capitol { capitol },
            m_oil { oil }  
        {};

        void export_data();

        //Setter
        void setCapitol(int capitol) { m_capitol = capitol; }
        void setOil(int oil) { m_oil = oil; }
        void setNationName(std::string nation_name) { m_nation_name = nation_name; }
        void setDataIndex(int data_index) { m_data_index = data_index; }
        
        //getters
        int getCapitol() { return m_capitol; }
        int getOil() { return m_oil; }
        std::string getNationName() { return m_nation_name; }
        int getDataIndex() { return m_data_index; }

};

#endif