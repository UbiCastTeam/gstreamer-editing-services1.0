#pragma once

#include <gst/gst.h>
#define     gst_clear_object(object_ptr) g_clear_pointer ((object_ptr), gst_object_unref)
#define     gst_clear_event(object_ptr) g_clear_pointer ((object_ptr), gst_event_unref)
#define     gst_clear_caps(object_ptr) g_clear_pointer ((object_ptr), gst_caps_unref)

