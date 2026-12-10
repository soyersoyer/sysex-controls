#include "korg-firmware-info-group.h"

#include "korg-book.h"
#include "sc-control.h"
#include "sc-navigation-page.h"

enum {
  PROP_0,
  PROP_FAMILY_ID,
  PROP_MEMBER_ID,
  LAST_PROP,
};

static GParamSpec *value_props[LAST_PROP];

struct _KorgFirmwareInfoGroup
{
  AdwPreferencesGroup parent_instance;
  AdwActionRow *firmware_version;
  uint8_t data[9];
  guint family_id;
  guint member_id;
};

static void korg_firmware_info_group_interface_init (ScControlInterface *iface);

G_DEFINE_FINAL_TYPE_WITH_CODE (KorgFirmwareInfoGroup, korg_firmware_info_group, ADW_TYPE_PREFERENCES_GROUP,
                               G_IMPLEMENT_INTERFACE (SC_TYPE_CONTROL, korg_firmware_info_group_interface_init))

guint
korg_firmware_info_group_get_family_id (KorgFirmwareInfoGroup *self)
{
  return self->family_id;
}

guint
korg_firmware_info_group_get_member_id (KorgFirmwareInfoGroup *self)
{
  return self->member_id;
}

static void
korg_firmware_info_group_get_property (GObject    *object,
                                       guint       prop_id,
                                       GValue     *value,
                                       GParamSpec *pspec)
{
  KorgFirmwareInfoGroup *self = KORG_FIRMWARE_INFO_GROUP (object);

  switch (prop_id)
    {
      case PROP_FAMILY_ID:
        g_value_set_uint (value, korg_firmware_info_group_get_family_id (self));
      break;
      case PROP_MEMBER_ID:
        g_value_set_uint (value, korg_firmware_info_group_get_member_id (self));
      break;
      default:
        G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}


static void
korg_firmware_info_group_set_property (GObject      *object,
                                       guint         prop_id,
                                       const GValue *value,
                                       GParamSpec   *pspec)
{
  KorgFirmwareInfoGroup *self = KORG_FIRMWARE_INFO_GROUP (object);

  switch (prop_id)
    {
    case PROP_FAMILY_ID:
      self->family_id = g_value_get_uint (value);
    break;
    case PROP_MEMBER_ID:
      self->member_id = g_value_get_uint (value);
    break;
    default:
      G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}

static void
korg_firmware_info_group_class_init (KorgFirmwareInfoGroupClass *klass)
{
  GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

  GObjectClass *object_class = G_OBJECT_CLASS (klass);

  object_class->get_property = korg_firmware_info_group_get_property;
  object_class->set_property = korg_firmware_info_group_set_property;

  value_props[PROP_FAMILY_ID] = g_param_spec_uint ("family-id", NULL, NULL,
                                                   0, G_MAXUINT16, 0,
                                                   G_PARAM_READWRITE);

  value_props[PROP_MEMBER_ID] = g_param_spec_uint ("member-id", NULL, NULL,
                                                   0, G_MAXUINT16, 0,
                                                   G_PARAM_READWRITE);

  g_object_class_install_properties (object_class, LAST_PROP, value_props);

  gtk_widget_class_set_template_from_resource (widget_class, "/hu/irl/sysex-controls/korg-firmware-info-group.ui");

  gtk_widget_class_bind_template_child (widget_class, KorgFirmwareInfoGroup, firmware_version);
}

static int
korg_firmware_info_group_register (KorgFirmwareInfoGroup *self)
{
  ScNavigationPage *nav_page = SC_NAVIGATION_PAGE (gtk_widget_get_ancestor (GTK_WIDGET (self), SC_TYPE_NAVIGATION_PAGE));
  sc_navigation_page_register_control (nav_page, SC_CONTROL (self));
  return false;
}

static void
korg_firmware_info_group_init (KorgFirmwareInfoGroup *self)
{
  gtk_widget_init_template (GTK_WIDGET (self));

  g_idle_add (G_SOURCE_FUNC (korg_firmware_info_group_register), self);
}

static void
korg_firmware_info_group_update_gui (ScControl *control)
{
  KorgFirmwareInfoGroup *self = KORG_FIRMWARE_INFO_GROUP (control);

  char version[12];
  uint8_t *d = self->data;

  sprintf(version, "%d.%02d", d[8]<<7 | d[7], d[6]<<7 | d[5]);

  adw_action_row_set_subtitle (self->firmware_version, version);
}

static int
korg_firmware_info_group_read_value (ScControl *control)
{
  KorgFirmwareInfoGroup *self = KORG_FIRMWARE_INFO_GROUP (control);
  KorgBook *book = KORG_BOOK (gtk_widget_get_ancestor (GTK_WIDGET (self), KORG_TYPE_BOOK));
  uint8_t *d = self->data;

  korg_book_device_inquiry (book, self->data);

  g_object_set (self,
                "family-id", d[2]<<7 | d[1],
                "member-id", d[4]<<7 | d[3],
                NULL);

  return 0;
}

static void
korg_firmware_info_group_interface_init (ScControlInterface *iface)
{
  iface->update_gui = korg_firmware_info_group_update_gui;
  iface->read_value = korg_firmware_info_group_read_value;
}
