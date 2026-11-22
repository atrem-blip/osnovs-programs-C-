def category(age: int) -> str:
    """
    Возвращает категорию по возрасту:
      - "child" — если age < 18
      - "adult" — если 18 <= age < 65
      - "senior" — если age >= 65

    Предполагается, что age — неотрицательное целое число.
    """
    if age < 0:
        raise ValueError("age должен быть неотрицательным")
    
    if age < 18:
        return "child"
    elif age < 65:
        return "adult"
    else:
        return "senior"
