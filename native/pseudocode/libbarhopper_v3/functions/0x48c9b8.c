// rea decompile_all
// name: FUN_0048c9b8
// address: 0x48c9b8
// body: available
// range: 0x48c9b8-0x48cec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0048c9b8(undefined1 param_1 [16],undefined1 param_2 [16])

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  bool bVar11;
  int iVar12;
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
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  long lVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  
  uVar38 = param_2._8_8_;
  uVar20 = param_2._0_8_;
  uVar29 = param_1._8_8_;
  uVar27 = param_1._0_8_;
  uVar23 = param_1._14_2_ & 0x7fff;
  uVar14 = uVar38 & 0xffffffffffff;
  uVar28 = uVar29 & 0xffffffffffff;
  uVar33 = uVar27 >> 0x20;
  uVar25 = param_2._14_2_ & 0x7fff;
  uVar22 = uVar20 >> 0x11;
  uVar31 = uVar38 >> 0x11 & 0x7fffffff;
  uVar19 = (uVar38 ^ uVar29) & 0x8000000000000000;
  uVar37 = uVar20 >> 0x31 | uVar14 << 0xf;
  uVar13 = uVar29 >> 0x20 & 0xffff;
  if ((uVar23 - 1 < 0x7ffe) && (uVar25 - 1 < 0x7ffe)) {
    iVar12 = 0;
  }
  else {
    uVar41 = uVar29 & 0x7fffffffffffffff;
    bVar11 = uVar27 == 0;
    if (uVar41 != 0x7fff000000000000) {
      bVar11 = uVar41 < 0x7fff000000000000;
    }
    if (!bVar11) {
      auVar2._8_8_ = uVar29 | 0x800000000000;
      auVar2._0_8_ = uVar27;
      return auVar2;
    }
    uVar29 = uVar38 & 0x7fffffffffffffff;
    bVar11 = uVar20 == 0;
    if (uVar29 != 0x7fff000000000000) {
      bVar11 = uVar29 < 0x7fff000000000000;
    }
    if (!bVar11) {
      auVar3._8_8_ = uVar38 | 0x800000000000;
      auVar3._0_8_ = uVar20;
      return auVar3;
    }
    if (uVar27 == 0 && uVar41 == 0x7fff000000000000) {
      if (uVar20 != 0 || uVar29 != 0) {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar19 | 0x7fff000000000000;
        return auVar6 << 0x40;
      }
LAB_0048cd98:
      return ZEXT816(0x7fff800000000000) << 0x40;
    }
    if (uVar20 == 0 && uVar29 == 0x7fff000000000000) {
      if (uVar27 != 0 || uVar41 != 0) {
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar19 | 0x7fff000000000000;
        return auVar8 << 0x40;
      }
      goto LAB_0048cd98;
    }
    if (uVar27 == 0 && uVar41 == 0) {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uVar19;
      return auVar9 << 0x40;
    }
    if (uVar20 == 0 && uVar29 == 0) {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uVar19;
      return auVar10 << 0x40;
    }
    if (uVar41 >> 0x30 == 0) {
      uVar33 = uVar27;
      if (uVar28 != 0) {
        uVar33 = uVar28;
      }
      iVar12 = (int)LZCOUNT(uVar33) + (uint)(uVar28 == 0) * 0x40;
      uVar13 = (ulong)(iVar12 - 0xf);
      iVar12 = 0x10 - iVar12;
      uVar38 = uVar27 << (uVar13 & 0x3f);
      uVar41 = uVar28 << (uVar13 & 0x3f);
      uVar33 = 0;
      if (uVar13 != 0) {
        uVar33 = uVar27 >> (-uVar13 & 0x3f);
      }
      uVar28 = uVar27 << (uVar13 & 0x3f);
      uVar27 = 0;
      if ((long)(uVar13 - 0x40) < 0) {
        uVar28 = uVar33 | uVar41;
        uVar27 = uVar38;
      }
      uVar33 = uVar27 >> 0x20;
      uVar13 = uVar28 >> 0x20;
    }
    else {
      iVar12 = 0;
    }
    if (uVar29 >> 0x30 == 0) {
      uVar22 = uVar20;
      if (uVar14 != 0) {
        uVar22 = uVar14;
      }
      iVar1 = (int)LZCOUNT(uVar22) + (uint)(uVar14 == 0) * 0x40;
      uVar31 = (ulong)(iVar1 - 0xf);
      iVar12 = (iVar12 - iVar1) + 0x10;
      uVar22 = 0;
      if (uVar31 != 0) {
        uVar22 = uVar20 >> (-uVar31 & 0x3f);
      }
      uVar29 = uVar20 << (uVar31 & 0x3f);
      uVar37 = uVar20 << (uVar31 & 0x3f);
      uVar20 = 0;
      if ((long)(uVar31 - 0x40) < 0) {
        uVar37 = uVar22 | uVar14 << (uVar31 & 0x3f);
        uVar20 = uVar29;
      }
      uVar22 = uVar20 >> 0x11;
      uVar31 = uVar37 >> 0x11;
      uVar37 = uVar20 >> 0x31 | uVar37 << 0xf;
    }
  }
  uVar16 = (ulong)(uint)((int)uVar20 << 0xf);
  uVar18 = (uVar22 & 0xffffffff) * (uVar28 & 0xffffffff);
  uVar40 = (uVar37 & 0xffffffff) * uVar33;
  uVar41 = (uVar22 & 0xffffffff) * uVar33;
  uVar36 = (uVar22 & 0xffffffff) * (uVar27 & 0xffffffff);
  uVar20 = uVar36 + uVar33 * uVar16;
  uVar34 = (uVar37 & 0xffffffff) * (uVar28 & 0xffffffff);
  uVar29 = (uVar28 & 0xffffffff) * uVar16;
  uVar15 = uVar31 & 0x7fffffff | 0x80000000;
  uVar14 = uVar41 + uVar29;
  uVar38 = (uVar37 & 0xffffffff) * (uVar27 & 0xffffffff);
  iVar12 = uVar23 + uVar25 + iVar12;
  uVar24 = uVar15 * (uVar28 & 0xffffffff);
  uVar13 = uVar13 | 0x10000;
  uVar31 = uVar14 + uVar38;
  uVar26 = (uVar37 & 0xffffffff) * uVar13;
  uVar39 = (ulong)CARRY8(uVar41,uVar29) + (ulong)CARRY8(uVar14,uVar38);
  uVar14 = uVar18 + uVar16 * uVar13;
  uVar37 = uVar14 + uVar40;
  uVar21 = (uVar27 & 0xffffffff) * uVar16;
  uVar17 = uVar15 * (uVar27 & 0xffffffff);
  uVar29 = uVar37 + uVar17;
  uVar38 = uVar24 + uVar26;
  uVar28 = uVar20 << 0x20;
  uVar41 = uVar21 + uVar28;
  uVar36 = uVar20 >> 0x20 | (ulong)CARRY8(uVar36,uVar33 * uVar16) << 0x20;
  uVar20 = uVar31 + uVar36;
  uVar27 = uVar29 << 0x20;
  uVar32 = (uVar22 & 0xffffffff) * uVar13;
  uVar30 = (ulong)CARRY8(uVar31,uVar36) + (ulong)CARRY8(uVar20,uVar27);
  uVar27 = (ulong)CARRY8(uVar21,uVar28) + uVar20 + uVar27;
  uVar20 = uVar34 + uVar32;
  uVar31 = uVar20 + uVar15 * uVar33;
  uVar21 = uVar31 + uVar39;
  uVar28 = uVar38 << 0x20;
  uVar36 = uVar21 + uVar28;
  uVar37 = uVar29 >> 0x20 |
           (ulong)CARRY8(uVar18,uVar16 * uVar13) + (ulong)CARRY8(uVar14,uVar40) +
           (ulong)CARRY8(uVar37,uVar17) << 0x20;
  uVar14 = uVar36 + uVar37;
  uVar22 = uVar14 + uVar30;
  uVar28 = (ulong)CARRY8(uVar34,uVar32) + (ulong)CARRY8(uVar20,uVar15 * uVar33) +
           (ulong)CARRY8(uVar31,uVar39) + uVar15 * uVar13 +
           (uVar38 >> 0x20 | (ulong)CARRY8(uVar24,uVar26) << 0x20) + (ulong)CARRY8(uVar21,uVar28) +
           (ulong)CARRY8(uVar36,uVar37) + (ulong)CARRY8(uVar14,uVar30);
  uVar23 = iVar12 - 0x3fff;
  if ((uVar28 >> 0x30 & 1) == 0) {
    uVar28 = uVar22 >> 0x3f | uVar28 * 2;
    uVar22 = uVar27 >> 0x3f | uVar22 * 2;
    uVar27 = uVar41 >> 0x3f | uVar27 * 2;
    uVar41 = uVar41 * 2;
  }
  else {
    uVar23 = iVar12 - 0x3ffe;
  }
  if (0x7ffe < (int)uVar23) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar19 | 0x7fff000000000000;
    return auVar5 << 0x40;
  }
  if ((int)uVar23 < 1) {
    uVar23 = 1 - uVar23;
    uVar33 = (ulong)uVar23;
    if (0x7f < uVar23) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar19;
      return auVar7 << 0x40;
    }
    uVar31 = (ulong)uVar23;
    uVar14 = -uVar31;
    lVar35 = 0x80 - uVar31;
    uVar13 = uVar22 << (uVar14 & 0x3f);
    uVar20 = 0;
    if ((long)(0x40 - uVar31) < 0) {
      uVar20 = uVar13;
    }
    uVar29 = uVar22 >> (uVar33 & 0x3f);
    uVar37 = 0;
    if (lVar35 != 0) {
      uVar37 = uVar41 >> (-lVar35 & 0x3fU);
    }
    uVar38 = 0;
    if (lVar35 != 0) {
      uVar38 = uVar22 >> (-lVar35 & 0x3fU);
    }
    bVar11 = (long)(0x40 - uVar31) < 0;
    uVar36 = uVar28 << (uVar14 & 0x3f);
    uVar21 = uVar41 << (uVar14 & 0x3f);
    uVar22 = uVar27 << (uVar14 & 0x3f);
    uVar14 = uVar21;
    if (bVar11) {
      uVar14 = uVar37 | uVar22;
    }
    uVar37 = 0;
    if (bVar11) {
      uVar37 = uVar21;
    }
    if (bVar11) {
      uVar13 = uVar38 | uVar36;
    }
    uVar38 = 0;
    if (uVar31 != 0) {
      uVar38 = uVar22;
    }
    uVar21 = 0;
    if (uVar31 != 0) {
      uVar21 = uVar36;
    }
    bVar11 = (long)(uVar31 - 0x40) < 0;
    uVar22 = 0;
    if (bVar11) {
      uVar22 = uVar27 >> (uVar33 & 0x3f);
    }
    uVar36 = uVar27 >> (uVar31 & 0x3f);
    if (bVar11) {
      uVar36 = uVar41 >> (uVar33 & 0x3f) | uVar38;
    }
    uVar27 = uVar13 | uVar22;
    uVar22 = uVar28 >> (uVar31 & 0x3f);
    if (bVar11) {
      uVar22 = uVar29 | uVar21;
    }
    uVar41 = uVar20 | uVar36 | (ulong)(uVar37 != 0 || uVar14 != 0);
    uVar20 = 0;
    if (bVar11) {
      uVar20 = uVar28 >> (uVar33 & 0x3f);
    }
  }
  else {
    uVar20 = uVar28 & 0xffffffffffff | (ulong)uVar23 << 0x30;
  }
  bVar11 = uVar41 == 0;
  if (uVar27 != 0x8000000000000000) {
    bVar11 = -1 < (long)uVar27;
  }
  uVar20 = uVar20 | uVar19;
  if (bVar11) {
    if (uVar41 != 0 || uVar27 != 0x8000000000000000) goto LAB_0048cd80;
    bVar11 = CARRY8(uVar22,uVar22 & 1);
    uVar22 = uVar22 + (uVar22 & 1);
  }
  else {
    bVar11 = 0xfffffffffffffffe < uVar22;
    uVar22 = uVar22 + 1;
  }
  uVar20 = uVar20 + bVar11;
LAB_0048cd80:
  auVar4._8_8_ = uVar20;
  auVar4._0_8_ = uVar22;
  return auVar4;
}

