// rea decompile_all
// name: FUN_0139ff00
// address: 0x139ff00
// body: available
// range: 0x139ff00-0x13a03c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0139ff00(undefined1 param_1 [16],undefined1 param_2 [16])

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  int iVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  
  uVar38 = param_2._8_8_;
  uVar27 = param_2._0_8_;
  uVar34 = param_1._8_8_;
  uVar18 = param_1._0_8_;
  uVar25 = param_1._14_2_ & 0x7fff;
  uVar28 = uVar34 & 0xffffffffffff;
  uVar36 = uVar34 >> 0x20 & 0xffff;
  uVar26 = param_2._14_2_ & 0x7fff;
  uVar32 = uVar38 & 0xffffffffffff;
  uVar24 = (uVar38 ^ uVar34) & 0x8000000000000000;
  if ((uVar25 - 0x7fff < 0xffff8002) || (uVar26 - 0x7fff < 0xffff8002)) {
    uVar33 = uVar34 & 0x7fffffffffffffff;
    bVar12 = uVar18 == 0;
    if (uVar33 != 0x7fff000000000000) {
      bVar12 = uVar33 < 0x7fff000000000000;
    }
    if (!bVar12) {
      auVar3._8_8_ = uVar34 | 0x800000000000;
      auVar3._0_8_ = uVar18;
      return auVar3;
    }
    uVar34 = uVar38 & 0x7fffffffffffffff;
    bVar12 = uVar27 == 0;
    if (uVar34 != 0x7fff000000000000) {
      bVar12 = uVar34 < 0x7fff000000000000;
    }
    if (!bVar12) {
      auVar4._8_8_ = uVar38 | 0x800000000000;
      auVar4._0_8_ = uVar27;
      return auVar4;
    }
    if (uVar18 == 0 && uVar33 == 0x7fff000000000000) {
      if (uVar27 != 0 || uVar34 != 0) {
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar24 | 0x7fff000000000000;
        return auVar7 << 0x40;
      }
LAB_013a02bc:
      return ZEXT816(0x7fff800000000000) << 0x40;
    }
    if (uVar27 == 0 && uVar34 == 0x7fff000000000000) {
      if (uVar18 != 0 || uVar33 != 0) {
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar24 | 0x7fff000000000000;
        return auVar9 << 0x40;
      }
      goto LAB_013a02bc;
    }
    if (uVar18 == 0 && uVar33 == 0) {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar24;
      return auVar10 << 0x40;
    }
    if (uVar27 == 0 && uVar34 == 0) {
      auVar11._8_8_ = 0;
      auVar11._0_8_ = uVar24;
      return auVar11 << 0x40;
    }
    if (uVar33 >> 0x30 == 0) {
      uVar36 = uVar18;
      if (uVar28 != 0) {
        uVar36 = uVar28;
      }
      iVar35 = (int)LZCOUNT(uVar36) + (uint)(uVar28 == 0) * 0x40;
      uVar2 = iVar35 - 0xf;
      uVar36 = uVar18 << ((ulong)uVar2 & 0x3f);
      uVar33 = uVar18 >> 1;
      uVar38 = uVar28 << ((ulong)uVar2 & 0x3f);
      uVar28 = uVar36;
      uVar18 = 0;
      if ((uVar2 & 0x40) == 0) {
        uVar28 = uVar38 | uVar33 >> ((ulong)~uVar2 & 0x3f);
        uVar18 = uVar36;
      }
      iVar35 = 0x10 - iVar35;
      uVar36 = uVar28 >> 0x20;
    }
    else {
      iVar35 = 0;
    }
    if (uVar34 >> 0x30 == 0) {
      uVar34 = uVar27;
      if (uVar32 != 0) {
        uVar34 = uVar32;
      }
      iVar1 = (int)LZCOUNT(uVar34) + (uint)(uVar32 == 0) * 0x40;
      uVar2 = iVar1 - 0xf;
      uVar34 = uVar27 << ((ulong)uVar2 & 0x3f);
      uVar38 = uVar27 >> 1;
      uVar33 = uVar32 << ((ulong)uVar2 & 0x3f);
      uVar32 = uVar34;
      uVar27 = 0;
      if ((uVar2 & 0x40) == 0) {
        uVar32 = uVar33 | uVar38 >> ((ulong)~uVar2 & 0x3f);
        uVar27 = uVar34;
      }
      iVar35 = (iVar35 - iVar1) + 0x10;
    }
  }
  else {
    iVar35 = 0;
  }
  uVar37 = uVar27 << 0xf;
  uVar13 = uVar18 >> 0x20;
  uVar15 = uVar27 >> 0x11 & 0xffffffff;
  uVar27 = uVar27 >> 0x31;
  uVar30 = uVar32 << 0xf;
  uVar21 = (uVar37 & 0xffff8000) * uVar13;
  uVar22 = uVar15 * (uVar18 & 0xffffffff);
  uVar36 = uVar36 | 0x10000;
  uVar33 = (uVar37 & 0xffffffff) * (uVar28 & 0xffffffff);
  uVar20 = uVar32 >> 0x11 & 0xffffffff | 0x80000000;
  uVar32 = uVar21 + uVar22;
  uVar39 = (uVar27 | uVar30 & 0xffffffff) * (uVar18 & 0xffffffff);
  uVar34 = uVar33 + uVar15 * uVar13;
  uVar14 = (uVar37 & 0xffff8000) * uVar36;
  uVar41 = uVar15 * (uVar28 & 0xffffffff);
  uVar38 = uVar34 + uVar39;
  uVar23 = (ulong)CARRY8(uVar33,uVar15 * uVar13) + (ulong)CARRY8(uVar34,uVar39);
  uVar40 = uVar27 | uVar30 & 0xffffffff;
  uVar16 = uVar20 * (uVar18 & 0xffffffff);
  uVar34 = uVar14 + uVar41;
  uVar42 = uVar40 * uVar13;
  uVar33 = uVar34 + uVar16;
  uVar17 = uVar20 * (uVar28 & 0xffffffff);
  uVar40 = uVar40 * uVar36;
  uVar39 = uVar33 + uVar42;
  uVar31 = (uVar37 & 0xffffffff) * (uVar18 & 0xffffffff);
  uVar37 = uVar40 + uVar17;
  uVar18 = uVar32 >> 0x20 | (ulong)CARRY8(uVar21,uVar22) << 0x20;
  uVar32 = uVar32 << 0x20;
  uVar21 = uVar31 + uVar32;
  uVar29 = (uVar27 | uVar30 & 0xffffffff) * (uVar28 & 0xffffffff);
  uVar30 = uVar38 + uVar18;
  uVar28 = uVar39 << 0x20;
  uVar19 = (ulong)CARRY8(uVar38,uVar18) + (ulong)CARRY8(uVar30,uVar28);
  uVar38 = uVar20 * uVar13 + uVar15 * uVar36;
  uVar22 = uVar38 + uVar29;
  uVar14 = uVar39 >> 0x20 |
           (ulong)CARRY8(uVar14,uVar41) + (ulong)CARRY8(uVar34,uVar16) +
           (ulong)CARRY8(uVar33,uVar42) << 0x20;
  uVar34 = uVar22 + uVar23;
  uVar27 = uVar37 << 0x20;
  uVar33 = uVar34 + uVar27;
  uVar39 = uVar33 + uVar14;
  uVar18 = uVar39 + uVar19;
  uVar27 = (ulong)CARRY8(uVar20 * uVar13,uVar15 * uVar36) + (ulong)CARRY8(uVar38,uVar29) +
           uVar20 * uVar36 + (ulong)CARRY8(uVar22,uVar23) +
           (uVar37 >> 0x20 | (ulong)CARRY8(uVar40,uVar17) << 0x20) + (ulong)CARRY8(uVar34,uVar27) +
           (ulong)CARRY8(uVar33,uVar14) + (ulong)CARRY8(uVar39,uVar19);
  iVar35 = uVar25 + uVar26 + iVar35;
  uVar28 = (ulong)CARRY8(uVar31,uVar32) + uVar30 + uVar28;
  uVar25 = iVar35 - 0x3fff;
  if ((uVar27 >> 0x30 & 1) == 0) {
    uVar27 = uVar18 >> 0x3f | uVar27 * 2;
    uVar18 = uVar28 >> 0x3f | uVar18 * 2;
    uVar28 = uVar21 >> 0x3f | uVar28 * 2;
    uVar21 = uVar21 * 2;
  }
  else {
    uVar25 = iVar35 - 0x3ffe;
  }
  if (0x7ffe < (int)uVar25) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar24 | 0x7fff000000000000;
    return auVar6 << 0x40;
  }
  if ((int)uVar25 < 1) {
    uVar25 = 1 - uVar25;
    uVar32 = (ulong)uVar25;
    if (0x7f < uVar25) {
      auVar8._8_8_ = 0;
      auVar8._0_8_ = uVar24;
      return auVar8 << 0x40;
    }
    uVar34 = 0x80 - uVar32;
    bVar12 = (uVar34 & 0x40) == 0;
    uVar38 = uVar21 << (uVar34 & 0x3f);
    uVar36 = uVar38;
    if (bVar12) {
      uVar36 = uVar28 << (uVar34 & 0x3f) | (uVar21 >> 1) >> ((ulong)~(uint)uVar34 & 0x3f);
    }
    uVar33 = 0;
    if (bVar12) {
      uVar33 = uVar38;
    }
    uVar39 = uVar18 << (uVar34 & 0x3f);
    uVar38 = uVar39;
    if (bVar12) {
      uVar38 = uVar27 << (uVar34 & 0x3f) | (uVar18 >> 1) >> ((ulong)~(uint)uVar34 & 0x3f);
    }
    uVar34 = 0;
    if (bVar12) {
      uVar34 = uVar39;
    }
    uVar37 = uVar28 >> (uVar32 & 0x3f);
    bVar12 = (uVar25 & 0x40) == 0;
    uVar39 = uVar37;
    if (bVar12) {
      uVar39 = (uVar28 << 1) << ((ulong)~uVar25 & 0x3f) | uVar21 >> (uVar32 & 0x3f);
    }
    uVar30 = uVar18 >> (uVar32 & 0x3f);
    uVar28 = 0;
    if (bVar12) {
      uVar28 = uVar37;
    }
    uVar32 = uVar27 >> (uVar32 & 0x3f);
    uVar28 = uVar38 | uVar28;
    uVar21 = uVar34 | uVar39 | (ulong)(uVar33 != 0 || uVar36 != 0);
    uVar18 = uVar32;
    if (bVar12) {
      uVar18 = (uVar27 << 1) << ((ulong)~uVar25 & 0x3f) | uVar30;
    }
    uVar27 = 0;
    if (bVar12) {
      uVar27 = uVar32;
    }
  }
  else {
    uVar27 = uVar27 & 0xffffffffffff | (ulong)uVar25 << 0x30;
  }
  bVar12 = uVar21 == 0;
  if (uVar28 != 0x8000000000000000) {
    bVar12 = -1 < (long)uVar28;
  }
  uVar27 = uVar27 | uVar24;
  if (bVar12) {
    if (uVar21 != 0 || uVar28 != 0x8000000000000000) goto LAB_013a02a4;
    bVar12 = CARRY8(uVar18,uVar18 & 1);
    uVar18 = uVar18 + (uVar18 & 1);
  }
  else {
    bVar12 = 0xfffffffffffffffe < uVar18;
    uVar18 = uVar18 + 1;
  }
  uVar27 = uVar27 + bVar12;
LAB_013a02a4:
  auVar5._8_8_ = uVar27;
  auVar5._0_8_ = uVar18;
  return auVar5;
}

