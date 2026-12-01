// rea decompile_all
// name: FUN_0139f684
// address: 0x139f684
// body: available
// range: 0x139f684-0x139fccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0139f684(undefined1 param_1 [16],undefined1 param_2 [16])

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  bool bVar46;
  long lVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  ulong uVar57;
  uint uVar58;
  ulong uVar59;
  uint uVar60;
  ulong uVar61;
  int iVar62;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  ulong uVar67;
  ulong uVar68;
  ulong uVar69;
  ulong uVar70;
  ulong uVar71;
  ulong uVar72;
  ulong uVar73;
  ulong uVar74;
  ulong uVar75;
  
  uVar63 = param_2._8_8_;
  uVar57 = param_2._0_8_;
  uVar67 = param_1._8_8_;
  uVar59 = param_1._0_8_;
  uVar58 = param_1._14_2_ & 0x7fff;
  uVar64 = uVar67 & 0xffffffffffff;
  uVar60 = param_2._14_2_ & 0x7fff;
  uVar61 = uVar63 & 0xffffffffffff;
  uVar56 = (uVar63 ^ uVar67) & 0x8000000000000000;
  if ((0xffff8001 < uVar58 - 0x7fff) && (0xffff8001 < uVar60 - 0x7fff)) {
    iVar62 = 0;
LAB_0139f6e4:
    uVar61 = uVar61 | 0x1000000000000;
    uVar65 = uVar57 >> 0x31 | uVar61 << 0xf;
    uVar53 = uVar59 >> 0x1f & 0xffffffff;
    uVar67 = 0x7504f33300000000 - uVar65;
    iVar62 = iVar62 + (uVar58 - uVar60);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar65;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = uVar67;
    lVar47 = SUB168(auVar5 * auVar22,8);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = -lVar47;
    auVar23._8_8_ = 0;
    auVar23._0_8_ = uVar67;
    uVar67 = -(lVar47 * uVar67) >> 0x3f | SUB168(auVar6 * auVar23,8) << 1;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar67;
    auVar24._8_8_ = 0;
    auVar24._0_8_ = uVar65;
    lVar47 = SUB168(auVar7 * auVar24,8);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar67;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = -lVar47;
    uVar67 = -(lVar47 * uVar67) >> 0x3f | SUB168(auVar8 * auVar25,8) << 1;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar67;
    auVar26._8_8_ = 0;
    auVar26._0_8_ = uVar65;
    lVar47 = SUB168(auVar9 * auVar26,8);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar67;
    auVar27._8_8_ = 0;
    auVar27._0_8_ = -lVar47;
    uVar67 = -(lVar47 * uVar67) >> 0x3f | SUB168(auVar10 * auVar27,8) << 1;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar67;
    auVar28._8_8_ = 0;
    auVar28._0_8_ = uVar65;
    lVar47 = SUB168(auVar11 * auVar28,8);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar67;
    auVar29._8_8_ = 0;
    auVar29._0_8_ = -lVar47;
    uVar68 = (-(lVar47 * uVar67) >> 0x3f | SUB168(auVar12 * auVar29,8) << 1) - 1;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar57 << 0xf;
    auVar30._8_8_ = 0;
    auVar30._0_8_ = uVar68;
    uVar48 = SUB168(auVar13 * auVar30,8);
    auVar14._8_8_ = 0;
    auVar14._0_8_ = uVar65;
    auVar31._8_8_ = 0;
    auVar31._0_8_ = uVar68;
    uVar67 = uVar65 * uVar68 + uVar48;
    uVar63 = 1 - uVar67;
    uVar67 = -(SUB168(auVar14 * auVar31,8) + (ulong)CARRY8(uVar65 * uVar68,uVar48) +
              (ulong)(1 < uVar67));
    auVar15._8_8_ = 0;
    auVar15._0_8_ = uVar63;
    auVar32._8_8_ = 0;
    auVar32._0_8_ = uVar68;
    lVar47 = SUB168(auVar15 * auVar32,8);
    uVar65 = uVar68 * uVar67;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar68;
    auVar33._8_8_ = 0;
    auVar33._0_8_ = uVar67;
    uVar68 = uVar63 * uVar68 >> 0x3f | lVar47 << 1;
    uVar66 = uVar59 << 1;
    uVar67 = uVar65 * 2;
    uVar63 = uVar68 + uVar67;
    uVar3 = uVar59 >> 0x3f;
    uVar48 = uVar63 - 0x3667;
    uVar51 = uVar48 >> 0x20;
    uVar49 = ((uVar65 >> 0x3f | SUB168(auVar16 * auVar33,8) << 1) - (lVar47 >> 0x3f)) +
             (ulong)CARRY8(uVar68,uVar67) + -1 + (ulong)(0x3666 < uVar63);
    uVar65 = (uVar48 & 0xffffffff) * (uVar3 | (uVar64 & 0x7fffffff) << 1);
    uVar68 = uVar51 * (uVar66 & 0xfffffffe);
    uVar55 = (uVar64 & 0x7fffffffffffffff | 0x1000000000000) >> 0x1f;
    uVar70 = (uVar48 & 0xffffffff) * uVar53;
    uVar69 = uVar3 | (uVar64 & 0x7fffffff) << 1;
    uVar71 = uVar49 >> 0x20;
    uVar72 = (uVar49 & 0xffffffff) * (uVar66 & 0xffffffff);
    uVar67 = uVar65 + uVar51 * uVar53;
    uVar52 = (uVar48 & 0xffffffff) * uVar55;
    uVar50 = (uVar66 & 0xfffffffe) * uVar71;
    uVar63 = uVar67 + uVar72;
    uVar54 = (ulong)CARRY8(uVar65,uVar51 * uVar53) + (ulong)CARRY8(uVar67,uVar72);
    uVar74 = uVar51 * uVar69;
    uVar67 = uVar52 + uVar50;
    uVar75 = (uVar49 & 0xffffffff) * uVar53;
    uVar69 = uVar69 * uVar71;
    uVar48 = uVar67 + uVar74;
    uVar73 = (uVar49 & 0xffffffff) * uVar55;
    uVar72 = uVar68 + uVar70 >> 0x20 | (ulong)CARRY8(uVar68,uVar70) << 0x20;
    uVar65 = uVar48 + uVar75;
    uVar68 = uVar73 + uVar69;
    uVar70 = (uVar49 & 0xffffffff) * (uVar3 | (uVar64 & 0x7fffffff) << 1);
    uVar74 = uVar65 >> 0x20 |
             (ulong)CARRY8(uVar52,uVar50) + (ulong)CARRY8(uVar67,uVar74) +
             (ulong)CARRY8(uVar48,uVar75) << 0x20;
    uVar72 = (ulong)CARRY8(uVar63,uVar72) + (ulong)CARRY8(uVar63 + uVar72,uVar65 << 0x20);
    uVar63 = uVar51 * uVar55 + uVar53 * uVar71;
    uVar48 = uVar63 + uVar70;
    uVar67 = uVar68 << 0x20;
    uVar65 = uVar48 + uVar67;
    uVar49 = uVar65 + uVar54;
    uVar50 = uVar49 + uVar74;
    uVar52 = uVar50 + uVar72;
    uVar68 = (ulong)CARRY8(uVar51 * uVar55,uVar53 * uVar71) + (ulong)CARRY8(uVar63,uVar70) +
             uVar71 * uVar55 + (uVar68 >> 0x20 | (ulong)CARRY8(uVar73,uVar69) << 0x20) +
             (ulong)CARRY8(uVar48,uVar67) + (ulong)CARRY8(uVar65,uVar54) +
             (ulong)CARRY8(uVar49,uVar74) + (ulong)CARRY8(uVar50,uVar72);
    auVar17._8_8_ = 0;
    auVar17._0_8_ = uVar52;
    auVar34._8_8_ = 0;
    auVar34._0_8_ = uVar57;
    uVar49 = uVar52 >> 1 | uVar68 << 0x3f;
    uVar50 = uVar68 >> 0x31;
    auVar18._8_8_ = 0;
    auVar18._0_8_ = uVar49;
    auVar35._8_8_ = 0;
    auVar35._0_8_ = uVar57;
    uVar58 = iVar62 + 0x3fff;
    uVar63 = uVar64 | 0x1000000000000;
    uVar48 = uVar59;
    uVar65 = uVar68 >> 1;
    uVar67 = uVar49;
    if (uVar50 == 0) {
      uVar58 = iVar62 + 0x3ffe;
      uVar63 = uVar3 | (uVar64 | 0x1000000000000) << 1;
      uVar48 = uVar66;
      uVar65 = uVar68;
      uVar67 = uVar52;
    }
    lVar47 = uVar49 * uVar57;
    if (uVar50 == 0) {
      lVar47 = uVar52 * uVar57;
    }
    lVar2 = (uVar59 << 0x30) -
            (SUB168(auVar18 * auVar35,8) + uVar49 * uVar61 + (uVar68 >> 1) * uVar57 +
            (ulong)(uVar49 * uVar57 != 0));
    if (uVar50 == 0) {
      lVar2 = (uVar59 << 0x31) -
              (SUB168(auVar17 * auVar34,8) + uVar52 * uVar61 + uVar68 * uVar57 +
              (ulong)(uVar52 * uVar57 != 0));
    }
    if (0x7ffe < (int)uVar58) {
      auVar40._8_8_ = 0;
      auVar40._0_8_ = uVar56 | 0x7fff000000000000;
      return auVar40 << 0x40;
    }
    if ((int)uVar58 < 1) {
      if ((int)uVar58 < -0x70) {
        auVar41._8_8_ = 0;
        auVar41._0_8_ = uVar56;
        return auVar41 << 0x40;
      }
      uVar60 = 1 - uVar58;
      uVar58 = uVar58 + 0x70;
      bVar46 = (uVar60 & 0x40) == 0;
      uVar59 = uVar67 >> ((ulong)uVar60 & 0x3f);
      uVar64 = uVar65 >> ((ulong)uVar60 & 0x3f);
      uVar67 = uVar64;
      if (bVar46) {
        uVar67 = (uVar65 << 1) << ((ulong)~uVar60 & 0x3f) | uVar59;
      }
      uVar59 = 0;
      if (bVar46) {
        uVar59 = uVar64;
      }
      uVar49 = uVar48 << ((ulong)uVar58 & 0x3f);
      auVar19._8_8_ = 0;
      auVar19._0_8_ = uVar57;
      auVar36._8_8_ = 0;
      auVar36._0_8_ = uVar67;
      uVar68 = uVar57 * uVar67;
      uVar64 = uVar49;
      uVar65 = 0;
      if ((uVar58 & 0x40) == 0) {
        uVar64 = uVar63 << ((ulong)uVar58 & 0x3f) | (uVar48 >> 1) >> ((ulong)~uVar58 & 0x3f);
        uVar65 = uVar49;
      }
      uVar63 = uVar65 + uVar68 * -2;
      uVar64 = uVar64 - ((uVar68 >> 0x3f |
                         (SUB168(auVar19 * auVar36,8) + uVar57 * uVar59 + uVar61 * uVar67) * 2) +
                        (ulong)(uVar65 < uVar68 * 2));
    }
    else {
      uVar59 = uVar65 & 0xffffffffffff | (ulong)uVar58 << 0x30;
      uVar64 = (ulong)-lVar47 >> 0x3f | lVar2 << 1;
      uVar63 = lVar47 * -2;
    }
    uVar48 = (uVar67 & 1) + uVar63;
    uVar64 = uVar64 + CARRY8(uVar67 & 1,uVar63);
    auVar20._8_8_ = 0;
    auVar20._0_8_ = uVar57;
    bVar46 = uVar57 < uVar48;
    if (uVar64 != uVar61) {
      bVar46 = uVar61 < uVar64;
    }
    uVar63 = uVar67 + bVar46;
    uVar59 = uVar59 + CARRY8(uVar67,(ulong)bVar46);
    uVar67 = SUB168(auVar20 * ZEXT816(3),8) + uVar61 * 3;
    bVar46 = uVar57 * 3 < uVar48;
    if (uVar64 != uVar67) {
      bVar46 = uVar67 < uVar64;
    }
    uVar65 = (ulong)(byte)(uVar59 < 0x7fff000000000000 & bVar46);
    uVar67 = uVar63 + uVar65;
    auVar21._8_8_ = 0;
    auVar21._0_8_ = uVar57;
    uVar59 = uVar59 + CARRY8(uVar63,uVar65);
    uVar61 = SUB168(auVar21 * ZEXT816(5),8) + uVar61 * 5;
    bVar46 = uVar57 * 5 < uVar48;
    if (uVar64 != uVar61) {
      bVar46 = uVar61 < uVar64;
    }
    uVar64 = (ulong)(byte)(uVar59 < 0x7fff000000000000 & bVar46);
    auVar39._8_8_ = uVar59 + CARRY8(uVar67,uVar64) | uVar56;
    auVar39._0_8_ = uVar67 + uVar64;
    return auVar39;
  }
  uVar48 = uVar67 & 0x7fffffffffffffff;
  bVar46 = uVar59 == 0;
  if (uVar48 != 0x7fff000000000000) {
    bVar46 = uVar48 < 0x7fff000000000000;
  }
  if (!bVar46) {
    auVar37._8_8_ = uVar67 | 0x800000000000;
    auVar37._0_8_ = uVar59;
    return auVar37;
  }
  uVar67 = uVar63 & 0x7fffffffffffffff;
  bVar46 = uVar57 == 0;
  if (uVar67 != 0x7fff000000000000) {
    bVar46 = uVar67 < 0x7fff000000000000;
  }
  if (!bVar46) {
    auVar38._8_8_ = uVar63 | 0x800000000000;
    auVar38._0_8_ = uVar57;
    return auVar38;
  }
  if (uVar59 == 0 && uVar48 == 0x7fff000000000000) {
    if (uVar57 != 0 || uVar67 != 0x7fff000000000000) {
      auVar43._8_8_ = 0;
      auVar43._0_8_ = uVar56 | 0x7fff000000000000;
      return auVar43 << 0x40;
    }
  }
  else {
    if (uVar57 == 0 && uVar67 == 0x7fff000000000000) {
      auVar42._8_8_ = 0;
      auVar42._0_8_ = uVar56;
      return auVar42 << 0x40;
    }
    if (uVar59 != 0 || uVar48 != 0) {
      if (uVar57 == 0 && uVar67 == 0) {
        auVar45._8_8_ = 0;
        auVar45._0_8_ = uVar56 | 0x7fff000000000000;
        return auVar45 << 0x40;
      }
      if (uVar48 >> 0x30 == 0) {
        uVar63 = uVar59;
        if (uVar64 != 0) {
          uVar63 = uVar64;
        }
        iVar62 = (int)LZCOUNT(uVar63) + (uint)(uVar64 == 0) * 0x40;
        uVar4 = iVar62 - 0xf;
        uVar63 = uVar59 << ((ulong)uVar4 & 0x3f);
        uVar48 = uVar59 >> 1;
        uVar65 = uVar64 << ((ulong)uVar4 & 0x3f);
        uVar64 = uVar63;
        uVar59 = 0;
        if ((uVar4 & 0x40) == 0) {
          uVar64 = uVar65 | uVar48 >> ((ulong)~uVar4 & 0x3f);
          uVar59 = uVar63;
        }
        iVar62 = 0x10 - iVar62;
      }
      else {
        iVar62 = 0;
      }
      if (uVar67 >> 0x30 == 0) {
        uVar67 = uVar57;
        if (uVar61 != 0) {
          uVar67 = uVar61;
        }
        iVar1 = (int)LZCOUNT(uVar67) + (uint)(uVar61 == 0) * 0x40;
        uVar4 = iVar1 - 0xf;
        uVar67 = uVar57 << ((ulong)uVar4 & 0x3f);
        uVar63 = uVar57 >> 1;
        uVar48 = uVar61 << ((ulong)uVar4 & 0x3f);
        uVar61 = uVar67;
        uVar57 = 0;
        if ((uVar4 & 0x40) == 0) {
          uVar61 = uVar48 | uVar63 >> ((ulong)~uVar4 & 0x3f);
          uVar57 = uVar67;
        }
        iVar62 = iVar1 + iVar62 + -0x10;
      }
      goto LAB_0139f6e4;
    }
    if (uVar57 != 0 || uVar67 != 0) {
      auVar44._8_8_ = 0;
      auVar44._0_8_ = uVar56;
      return auVar44 << 0x40;
    }
  }
  return ZEXT816(0x7fff800000000000) << 0x40;
}

