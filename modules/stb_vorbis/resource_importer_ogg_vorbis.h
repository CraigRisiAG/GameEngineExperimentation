// This header file declares the ResourceImporterOGGVorbis class, which is
// responsible for importing OGG Vorbis audio files using the stb_vorbis
// library. It provides methods for specifying import options, recognized file
// extensions, and handling the import process to create AudioStreamOGGVorbis
// resources.
#ifndef RESOURCEIMPORTEROGGVORBIS_H
#define RESOURCEIMPORTEROGGVORBIS_H

#include "audio_stream_ogg_vorbis.h"
#include "core/io/resource_importer.h"

class ResourceImporterOGGVorbis : public ResourceImporter {
  GDCLASS(ResourceImporterOGGVorbis, ResourceImporter);

public:
  virtual String get_importer_name() const;
  virtual String get_visible_name() const;
  virtual void get_recognized_extensions(List<String> *p_extensions) const;
  virtual String get_save_extension() const;
  virtual String get_resource_type() const;

  virtual int get_preset_count() const;
  virtual String get_preset_name(int p_idx) const;

  virtual void get_import_options(List<ImportOption> *r_options,
                                  int p_preset = 0) const;
  virtual bool
  get_option_visibility(const String &p_option,
                        const Map<StringName, Variant> &p_options) const;

  virtual Error import(const String &p_source_file, const String &p_save_path,
                       const Map<StringName, Variant> &p_options,
                       List<String> *r_platform_variants,
                       List<String> *r_gen_files = NULL,
                       Variant *r_metadata = NULL);

  ResourceImporterOGGVorbis();
};

#endif // RESOURCEIMPORTEROGGVORBIS_H
