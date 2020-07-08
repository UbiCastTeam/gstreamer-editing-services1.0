encoding_sources = ['gstencodebin.c',
  'gstsmartencoder.c',
  'gststreamcombiner.c',
  'gststreamsplitter.c',
  ]

gstencoding = library('gesencoding',
  encoding_sources,
  c_args : ges_c_args,
  include_directories: [configinc],
  dependencies : [gstpbutils_dep, gstvideo_dep, gstbase_dep],
  install : true,
  install_dir : plugins_install_dir,
)
pkgconfig.generate(gstencoding, install_dir : plugins_pkgconfig_install_dir)
plugins += [gstencoding]
