#include "data.h"

CData::CData() {
    m_a = 0.0;
}

CData::CData(const CData& other) {
    m_a = other.m_a;
}

CData::~CData() {}

void CData::setA(double a) {
    m_a = a;
}

double CData::getA() const {
    return m_a;
}

bool CData::checkA(double min, double max) const {
    return (m_a >= min && m_a <= max);
}