project('jetbrains_pycharm_2026', 'c', version : '2026.3.2', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('dl'), dependency('m')]

executable('jetbrains_pycharm_2026', 'bin/main.c', 'src/input.c', dependencies : deps, install : true)
