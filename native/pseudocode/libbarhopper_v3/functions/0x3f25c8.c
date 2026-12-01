// rea decompile_all
// name: FUN_003f25c8
// address: 0x3f25c8
// body: available
// range: 0x3f25c8-0x3f2a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f25c8(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  long *plVar35;
  ulong uVar36;
  long *plVar37;
  long lVar38;
  ulong uVar39;
  long *local_d0;
  ulong local_b8;
  ulong local_b0;
  long local_a8;
  ulong local_88;
  long *local_80;
  ulong local_78;
  ulong local_70;
  long local_68;
  
  lVar9 = *(long *)(param_1 + 0xa8);
  uVar4 = (ulong)*(uint *)(param_1 + 0x20);
  uVar7 = (ulong)*(uint *)(param_1 + 0x24);
  uVar23 = lVar9 * *(long *)(param_1 + 0xa0);
  uVar13 = 0;
  if (param_2 != 0) {
    uVar13 = uVar23 / param_2;
  }
  if (uVar23 != uVar13 * param_2) {
    uVar13 = uVar13 + 1;
  }
  if (lVar9 + -1 == 0) {
    local_b0 = 0;
    local_a8 = 0;
    local_b8 = 1;
  }
  else {
    uVar2 = 0x3f - (int)LZCOUNT(lVar9 + -1);
    uVar39 = lVar9 << (LZCOUNT(lVar9) & 0x3fU);
    uVar29 = uVar39 >> 0x20;
    uVar32 = (2L << ((ulong)uVar2 & 0x3f)) - lVar9 << (LZCOUNT(lVar9) & 0x3fU);
    uVar21 = 0;
    if (uVar29 != 0) {
      uVar21 = uVar32 / uVar29;
    }
    uVar22 = uVar32 - uVar21 * uVar29;
    do {
      if ((uVar21 >> 0x20 == 0) && (uVar21 * (uVar39 & 0xffffffff) <= uVar22 << 0x20)) break;
      uVar22 = uVar22 + uVar29;
      uVar21 = uVar21 - 1;
    } while (uVar22 >> 0x20 == 0);
    uVar32 = (uVar32 << 0x20) - uVar21 * uVar39;
    local_b8 = 0;
    if (uVar29 != 0) {
      local_b8 = uVar32 / uVar29;
    }
    uVar32 = uVar32 - local_b8 * uVar29;
    do {
      if ((local_b8 >> 0x20 == 0) && (local_b8 * (uVar39 & 0xffffffff) <= uVar32 << 0x20))
      goto LAB_003f26b4;
      uVar32 = uVar32 + uVar29;
      local_b8 = local_b8 - 1;
    } while (uVar32 >> 0x20 == 0);
    local_b8 = local_b8 & 0xffffffff;
LAB_003f26b4:
    local_b8 = (uVar21 << 0x20 | 1) + local_b8;
    local_b0 = (ulong)(uVar2 & 0xff);
    local_a8 = 1;
  }
  if (*(uint *)(param_1 + 0x20) == 1) {
    local_70 = 0;
    local_68 = 0;
    local_78 = 1;
  }
  else {
    uVar2 = 0x3f - (int)LZCOUNT(uVar4 - 1);
    uVar32 = uVar4 << (LZCOUNT(uVar4) & 0x3fU);
    uVar29 = uVar32 >> 0x20;
    uVar39 = (2L << ((ulong)uVar2 & 0x3f)) - uVar4 << (LZCOUNT(uVar4) & 0x3fU);
    uVar21 = 0;
    if (uVar29 != 0) {
      uVar21 = uVar39 / uVar29;
    }
    uVar22 = uVar39 - uVar21 * uVar29;
    do {
      if ((uVar21 >> 0x20 == 0) && (uVar21 * (uVar32 & 0xffffffff) <= uVar22 << 0x20)) break;
      uVar22 = uVar22 + uVar29;
      uVar21 = uVar21 - 1;
    } while (uVar22 >> 0x20 == 0);
    uVar39 = (uVar39 << 0x20) - uVar21 * uVar32;
    local_78 = 0;
    if (uVar29 != 0) {
      local_78 = uVar39 / uVar29;
    }
    uVar39 = uVar39 - local_78 * uVar29;
    do {
      if ((local_78 >> 0x20 == 0) && (local_78 * (uVar32 & 0xffffffff) <= uVar39 << 0x20))
      goto LAB_003f2790;
      uVar39 = uVar39 + uVar29;
      local_78 = local_78 - 1;
    } while (uVar39 >> 0x20 == 0);
    local_78 = local_78 & 0xffffffff;
LAB_003f2790:
    local_78 = (uVar21 << 0x20 | 1) + local_78;
    local_70 = (ulong)(uVar2 & 0xff);
    local_68 = 1;
  }
  if (*(uint *)(param_1 + 0x24) == 1) {
    lVar20 = 0;
    uVar21 = 0;
    uVar22 = 1;
  }
  else {
    uVar2 = 0x3f - (int)LZCOUNT(uVar7 - 1);
    uVar32 = uVar7 << (LZCOUNT(uVar7) & 0x3fU);
    uVar29 = uVar32 >> 0x20;
    uVar39 = (2L << ((ulong)uVar2 & 0x3f)) - uVar7 << (LZCOUNT(uVar7) & 0x3fU);
    uVar21 = 0;
    if (uVar29 != 0) {
      uVar21 = uVar39 / uVar29;
    }
    uVar22 = uVar39 - uVar21 * uVar29;
    do {
      if ((uVar21 >> 0x20 == 0) && (uVar21 * (uVar32 & 0xffffffff) <= uVar22 << 0x20)) break;
      uVar22 = uVar22 + uVar29;
      uVar21 = uVar21 - 1;
    } while (uVar22 >> 0x20 == 0);
    uVar39 = (uVar39 << 0x20) - uVar21 * uVar32;
    uVar22 = 0;
    if (uVar29 != 0) {
      uVar22 = uVar39 / uVar29;
    }
    uVar39 = uVar39 - uVar22 * uVar29;
    do {
      if ((uVar22 >> 0x20 == 0) && (uVar22 * (uVar32 & 0xffffffff) <= uVar39 << 0x20))
      goto LAB_003f287c;
      uVar39 = uVar39 + uVar29;
      uVar22 = uVar22 - 1;
    } while (uVar39 >> 0x20 == 0);
    uVar22 = uVar22 & 0xffffffff;
LAB_003f287c:
    lVar20 = 1;
    uVar22 = (uVar21 << 0x20 | 1) + uVar22;
    uVar21 = (ulong)(uVar2 & 0xff);
  }
  if (uVar13 * param_2 != 0) {
    uVar11 = *(uint *)(param_1 + 8);
    local_d0 = *(long **)(param_1 + 0x98);
    uVar2 = *(uint *)(param_1 + 0x18);
    uVar5 = *(uint *)(param_1 + 0x1c);
    uVar3 = *(uint *)(param_1 + 0x28);
    uVar6 = *(uint *)(param_1 + 0x2c);
    uVar12 = *(uint *)(param_1 + 0x14);
    lVar38 = *(long *)(param_1 + 0x138);
    local_88 = 0;
    lVar8 = *(long *)(param_1 + 0x80);
    lVar10 = *(long *)(param_1 + 0x88);
    uVar29 = *(ulong *)(param_1 + 0x70);
    uVar32 = *(ulong *)(param_1 + 0x78);
    uVar23 = uVar23 - 1;
    lVar25 = param_2 * uVar5;
    do {
      if (param_2 != 0) {
        uVar39 = 0;
        local_80 = local_d0;
        uVar24 = local_88;
        do {
          uVar1 = uVar24;
          if (uVar23 <= uVar24) {
            uVar1 = uVar23;
          }
          uVar26 = uVar23;
          if (uVar39 + local_88 <= uVar23) {
            uVar26 = uVar39 + local_88;
          }
          if (uVar2 != 0) {
            uVar30 = 0;
            auVar14._8_8_ = 0;
            auVar14._0_8_ = uVar26;
            auVar17._8_8_ = 0;
            auVar17._0_8_ = local_b8;
            lVar31 = SUB168(auVar14 * auVar17,8);
            uVar26 = (uVar26 - lVar31 >> local_a8) + lVar31 >> (local_b0 & 0x3f);
            plVar37 = local_80;
            do {
              if (uVar5 != 0) {
                uVar27 = (uVar26 + uVar11) - uVar30 * uVar3;
                auVar15._8_8_ = 0;
                auVar15._0_8_ = uVar27;
                auVar18._8_8_ = 0;
                auVar18._0_8_ = local_78;
                lVar31 = SUB168(auVar15 * auVar18,8);
                uVar34 = (uVar27 - lVar31 >> local_68) + lVar31 >> (local_70 & 0x3f);
                uVar28 = (uVar12 + uVar1) - uVar26 * lVar9;
                plVar35 = plVar37;
                uVar36 = (ulong)uVar5;
                do {
                  auVar16._8_8_ = 0;
                  auVar16._0_8_ = uVar28;
                  auVar19._8_8_ = 0;
                  auVar19._0_8_ = uVar22;
                  lVar31 = SUB168(auVar16 * auVar19,8);
                  uVar33 = (uVar28 - lVar31 >> lVar20) + lVar31 >> (uVar21 & 0x3f);
                  lVar31 = lVar10 + (uVar33 + uVar34 * uVar32) * (lVar8 << (param_3 & 0x3f));
                  if (uVar32 <= uVar33 ||
                      ((uVar29 <= uVar34 || uVar34 * uVar4 != uVar27) || uVar28 != uVar33 * uVar7))
                  {
                    lVar31 = lVar38;
                  }
                  uVar36 = uVar36 - 1;
                  *plVar35 = lVar31;
                  plVar35 = plVar35 + param_2;
                  uVar28 = uVar28 - uVar6;
                } while (uVar36 != 0);
              }
              uVar30 = uVar30 + 1;
              plVar37 = plVar37 + lVar25;
            } while (uVar30 != uVar2);
          }
          uVar39 = uVar39 + 1;
          uVar24 = uVar24 + 1;
          local_80 = local_80 + 1;
        } while (uVar39 != param_2);
      }
      local_88 = local_88 + param_2;
      local_d0 = local_d0 + lVar25 * (ulong)uVar2;
    } while (local_88 < uVar13 * param_2);
  }
  return;
}

