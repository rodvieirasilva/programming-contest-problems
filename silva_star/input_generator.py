import random
import sys

def generate_name(size=None):
    alphabet = 'abcdefghijklmnopqrstuvwxyz'
    if not size:
        size = random.randint(3, 10)
    return ''.join(random.choices(alphabet, k=size))

def generate_element(category, idx, categories):
    name = f"{category[:3]}{idx}{generate_name(3)}"
    if category == categories[0]:
        analisys = random.randint(0, 100000)
        stability = round(random.uniform(0, 1000), 2)
    elif category == categories[1]:
        analisys = random.randint(0, 100000)
        stability = round(random.uniform(0, 1000), 2)
    elif category == categories[2]:
        analisys = random.randint(0, 100000)
        stability = round(random.uniform(0, 1000), 2)
    elif category == categories[3]:
        analisys = random.randint(0, 100000)
        stability = round(random.uniform(0, 1000), 2)
    elif category == categories[4]:
        analisys = random.randint(0, 100000)
        stability = round(random.uniform(0, 1000), 2)
    return f"{name} {category} {analisys} {stability:.2f}"

def generate_case(m_elements, categories):
    
    elements = []
    for i, cat in enumerate(categories):
        elements.append(generate_element(cat, i+1, categories))
    for i in range(m_elements - len(categories)):
        cat = random.choice(categories)
        elements.append(generate_element(cat, i+len(categories)+1, categories))
    random.shuffle(elements)
    print(m_elements)
    for e in elements:
        print(e)

def generate_input(lang, n_cases):
    categories = {
        "pt-br": ['cristalino', 'gasoso', 'metalico', 'organico', 'sintetico'],
        "en": ['crystalline', 'gaseous', 'metallic', 'organic', 'synthetic']
    }
    for _ in range(n_cases):
        random_m_elements = random.randint(3, 10**4)
        generate_case(random_m_elements, categories[lang])

def print_examples(lang):
    with open(f'examples_{lang}.in', 'r') as f:
        for line in f:
            print(line.strip())

if __name__ == "__main__":
    if len(sys.argv) < 2:
        print("Use: python input_generator.py [lang] [n_planets]")
        sys.exit(1)
    lang = sys.argv[1]
    if lang not in ['pt-br', 'en']:
        print("Language must be 'pt-br' or 'en'")
        sys.exit(1)
    n_planets = int(sys.argv[2])
    print(n_planets + 2)
    print_examples(lang)
    generate_input(lang, n_planets)
