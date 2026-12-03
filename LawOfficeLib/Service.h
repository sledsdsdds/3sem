#pragma once

#include <string>

/**
 * @brief Класс Юридическая услуга
 */
class Service
{
private:
    /**
     * @brief Название услуги
     */
    std::string name;

    /**
     * @brief Вид услуги (консультация, ведение дела в суде)
     */
    std::string serviceType;

    /**
     * @brief Категория дела (гражданские, уголовные)
     */
    std::string caseCategory;

    /**
     * @brief Требуемая специализация адвоката
     */
    std::string specialization;

    /**
     * @brief Стоимость услуги в рублях
     */
    double price;

public:
    /**
     * @brief Конструктор по умолчанию
     */
    Service();

    /**
     * @brief Конструктор с параметрами
     * @param name Название услуги
     * @param serviceType Вид услуги ("Консультация", "Ведение дела в суде")
     * @param caseCategory Категория дела ("Гражданские", "Уголовные")
     * @param specialization Требуемая специализация адвоката
     * @param price Стоимость услуги в рублях
     */
    Service(const std::string& name, const std::string& serviceType,
        const std::string& caseCategory, const std::string& specialization,
        const double price);

    /**
     * @brief Деструктор по умолчанию
     */
    ~Service() = default;

    /**
     * @brief Конструктор копирования
     * @param other Копируемый объект
     */
    Service(const Service& other);

    /**
     * @brief Оператор присваивания копированием
     * @param other Присваиваемый объект
     * @return Ссылка на текущий объект
     */
    Service& operator=(const Service& other);

    /**
     * @brief Конструктор перемещения
     * @param other Перемещаемый объект
     */
    Service(Service&& other) noexcept;

    /**
     * @brief Оператор присваивания перемещением
     * @param other Перемещаемый объект
     * @return Ссылка на текущий объект
     */
    Service& operator=(Service&& other) noexcept;

    /**
     * @brief Получить название услуги
     * @return Константная ссылка на название услуги
     */
    const std::string& GetName() const;

    /**
     * @brief Установить название услуги
     * @param name Новое название услуги
     */
    void SetName(const std::string& name);

    /**
     * @brief Получить вид услуги
     * @return Константная ссылка на вид услуги
     */
    const std::string& GetServiceType() const;

    /**
     * @brief Установить вид услуги
     * @param serviceType Новый вид услуги
     */
    void SetServiceType(const std::string& serviceType);

    /**
     * @brief Получить категорию дела
     * @return Константная ссылка на категорию дела
     */
    const std::string& GetCaseCategory() const;

    /**
     * @brief Установить категорию дела
     * @param caseCategory Новая категория дела
     */
    void SetCaseCategory(const std::string& caseCategory);

    /**
     * @brief Получить требуемую специализацию адвоката
     * @return Константная ссылка на специализацию
     */
    const std::string& GetSpecialization() const;

    /**
     * @brief Установить требуемую специализацию адвоката
     * @param specialization Новая специализация
     */
    void SetSpecialization(const std::string& specialization);

    /**
     * @brief Получить стоимость услуги
     * @return Стоимость услуги в рублях
     */
    double GetPrice() const;

    /**
     * @brief Установить стоимость услуги
     * @param price Новая стоимость услуги
     */
    void SetPrice(const double price);

    /**
     * @brief Получить строковое представление услуги
     * @return Строка с подробным описанием услуги и цены
     */
    std::string ToString() const;

    /**
     * @brief Оператор проверки равенства услуг
     * @param other Услуга для сравнения
     * @return true, если услуги равны, иначе false
     */
    bool operator==(const Service& other) const;

    /**
     * @brief Оператор проверки неравенства услуг
     * @param other Услуга для сравнения
     * @return true, если услуги не равны, иначе false
     */
    bool operator!=(const Service& other) const;
};