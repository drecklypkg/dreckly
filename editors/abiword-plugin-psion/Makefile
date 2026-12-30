# $NetBSD$

.include	"../../editors/abiword/Makefile.common"

ABW_PLUGIN=	psion

PKGNAME=	abiword-plugin-${ABW_PLUGIN}-${ABIVERSION}

MAINTAINER=	pkgsrc-users@NetBSD.org
HOMEPAGE=	https://www.abisource.com/
COMMENT=	Open Source cross-platform word processor (PSI plugin)
LICENSE=	gnu-gpl-v2

BUILD_DIRS=	plugins

CONFIGURE_ARGS+=	--enable-plugins="${ABW_PLUGIN}"

.include "../../editors/abiword/buildlink3.mk"
.include "../../converters/psiconv/buildlink3.mk"
.include "../../mk/bsd.pkg.mk"
