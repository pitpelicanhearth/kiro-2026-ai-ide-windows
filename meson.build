project('kiro_2026', 'c', version : '1.7.76', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('kiro_2026', 'bin/main.c', 'src/input.c', 'src/playlist.c', dependencies : deps, install : true)
