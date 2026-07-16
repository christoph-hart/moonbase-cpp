#pragma once

#if defined(HISE_USE_MOONBASE) && HISE_USE_MOONBASE
#include "client.hpp"
#include "default_fingerprint.hpp"
#include "errors.hpp"
#include "fingerprint.hpp"
#include "http.hpp"
#ifndef MOONBASE_DISABLE_CURL_TRANSPORT
#include "http_curl.hpp"
#endif
#include "inventory.hpp"
#include "licensing.hpp"
#include "store.hpp"
#include "types.hpp"
#include "validator.hpp"
#include "version.hpp"
#else
#include "moonbase/client.hpp"
#include "moonbase/default_fingerprint.hpp"
#include "moonbase/errors.hpp"
#include "moonbase/fingerprint.hpp"
#include "moonbase/http.hpp"
#ifndef MOONBASE_DISABLE_CURL_TRANSPORT
#include "moonbase/http_curl.hpp"
#endif
#include "moonbase/inventory.hpp"
#include "moonbase/licensing.hpp"
#include "moonbase/store.hpp"
#include "moonbase/types.hpp"
#include "moonbase/validator.hpp"
#include "moonbase/version.hpp"
#endif
