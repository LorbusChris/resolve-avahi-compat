/* SPDX-License-Identifier: LGPL-2.1-or-later */

/*
 * Avahi drop-in compatibility wrapper for avahi-client/publish.h
 *
 * This redirects to the GObject-based entry group interface.
 */

#ifndef __AVAHI_CLIENT_PUBLISH_H_COMPAT__
#define __AVAHI_CLIENT_PUBLISH_H_COMPAT__

/* Include the GObject-based entry group interface */
#include "../ga-entry-group.h"

/* Include common definitions */
#include "../avahi-common/defs.h"
#include "../avahi-common/strlst.h"

/*
 * Note: resolve-avahi-compat uses the avahi-gobject API (GaEntryGroup, etc.)
 * not the low-level avahi-client API. This header is provided for source
 * compatibility.
 */

/* Compatibility type alias */
typedef GaEntryGroup AvahiEntryGroup;

/*
 * Note: AvahiPublishFlags and the AVAHI_PUBLISH_* constants are already
 * provided by ../ga-entry-group.h (as a typedef of GaPublishFlags plus
 * matching macros). They must NOT be redefined here: because AVAHI_PUBLISH_*
 * are macros expanding to the GA_PUBLISH_* enumerators, an enum definition
 * spelled with those names would expand to duplicate GA_PUBLISH_* enumerators
 * and a conflicting AvahiPublishFlags typedef, which fails to compile.
 */

#endif /* __AVAHI_CLIENT_PUBLISH_H_COMPAT__ */
