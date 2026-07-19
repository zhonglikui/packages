include $(TOPDIR)/rules.mk

PKG_NAME:=qt6-signal-test
PKG_RELEASE:=1

PKG_BUILD_DEPENDS:=qt6tools/host
PKG_BUILD_PARALLEL:=1
PKG_BUILD_FLAGS:=no-mips16
PKG_BUILD_DIR:=$(BUILD_DIR)/$(PKG_NAME)

include $(INCLUDE_DIR)/package.mk
include $(INCLUDE_DIR)/cmake.mk

define Package/qt6-signal-test
  SECTION:=net
  CATEGORY:=Network
  TITLE:=Qt6 signal connection diagnostics
  DEPENDS:=+libQt6Core
endef

define Build/Prepare
	mkdir -p $(PKG_BUILD_DIR)
	$(CP) ./src/. $(PKG_BUILD_DIR)/
endef

define Package/qt6-signal-test/install
	$(INSTALL_DIR) $(1)/usr/bin
	$(INSTALL_BIN) $(PKG_INSTALL_DIR)/usr/bin/qt6-signal-test-* $(1)/usr/bin/
endef

$(eval $(call BuildPackage,qt6-signal-test))
