from pathlib import Path


def generate_header(module_name: str, out_file_path: Path):
    out_file_path.parent.mkdir(parents=True, exist_ok=True)


    with open(out_file_path, "w") as outfile:
        header_macro = f"TP_{module_name}_GENERATED_H"
        outfile.write(f"#ifndef {header_macro}\n")
        outfile.write(f"#define {header_macro}\n")

        is_dynamic_macro = f"TP_{module_name}_SHARED"
        is_impl_macro = f"TP_{module_name}_IMPL"
        export_macro = f"TP_{module_name}_API"
        outfile.write(f"#ifdef {is_dynamic_macro}\n")

        outfile.write(f"#ifdef {is_impl_macro}\n")

        outfile.write("#ifdef _WIN32\n")
        outfile.write(f"#define {export_macro} __declspec(dllexport)\n")
        outfile.write("#endif\n")

        outfile.write("#else\n")

        outfile.write("#ifdef _WIN32\n")
        outfile.write(f"#define {export_macro} __declspec(dllimport)\n")
        outfile.write("#endif\n")

        outfile.write("#endif\n")

        outfile.write("#endif\n")

        outfile.write(f"#ifndef {export_macro}\n")
        outfile.write(f"#define {export_macro}\n")
        outfile.write("#endif\n")

        outfile.write(f"#endif /*{header_macro}*/")


if __name__ == "__main__":
    import argparse

    parser = argparse.ArgumentParser()

    parser.add_argument("module_name")
    parser.add_argument("out_file")

    args = parser.parse_args()

    generate_header(args.module_name, Path(args.out_file))