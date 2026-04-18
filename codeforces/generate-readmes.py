import os

def generate_readme(base_dir, number, problems):
    markdown = "| Problem | Link to problem |\n| --- | --- |\n"
    for problem in problems:
        problem = problem.upper()
        if base_dir == "contests":
            base_dir = "contest"
        markdown += f"| {problem} | https://codeforces.com/{base_dir}/{number}/problem/{problem} |\n"
    return markdown


def main():
    main_dirs = ["contests", "gym"]
    for base_dir in main_dirs:
        for dir in os.listdir(base_dir):
            rpath = os.path.join(base_dir, dir)
            problems = [
                os.path.splitext(filename)[0]
                for filename in os.listdir(rpath)
                    if not filename.endswith(".md")
            ]
            problems.sort()
            with open(os.path.join(rpath, "README.md"), "wt") as f:
                f.write(generate_readme(base_dir, dir, problems))

if __name__ == "__main__":
    main()