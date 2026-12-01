// rea decompile_all
// name: FUN_003e6878
// address: 0x3e6878
// body: available
// range: 0x3e6878-0x3e6e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_003e6878(long param_1,int param_2,ulong param_3,long param_4,ulong param_5,long param_6,
            undefined8 param_7,undefined8 param_8,undefined8 param_9,uint param_10,uint param_11,
            void *param_12,size_t param_13,void *param_14,size_t param_15)

{
  undefined8 *__dest;
  long lVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  undefined4 uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long *plVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  long local_f0 [18];
  
  *(undefined4 *)(param_1 + 0x390) = 0;
  if ((_DAT_004ae038 & 1) == 0) {
    return 1;
  }
  if ((param_10 & (_DAT_004ae038 ^ 0xffffffff)) != 0) {
    return 5;
  }
  if (*(int *)(param_1 + 0x1a0) != param_2) {
    return 2;
  }
  uVar20 = param_3;
  if (param_3 <= param_5) {
    uVar20 = param_5;
  }
  if (6 < uVar20) {
    return 4;
  }
  uVar20 = param_5;
  if (param_3 <= param_5) {
    uVar20 = param_3;
  }
  local_f0[0xd] = 1;
  local_f0[0xc] = 1;
  local_f0[0xf] = 1;
  local_f0[0xe] = 1;
  local_f0[7] = 1;
  local_f0[6] = 1;
  local_f0[9] = 1;
  local_f0[8] = 1;
  local_f0[1] = 1;
  local_f0[0] = 1;
  local_f0[3] = 1;
  local_f0[2] = 1;
  local_f0[0x11] = 1;
  local_f0[0x10] = 1;
  local_f0[0xb] = 1;
  local_f0[10] = 1;
  local_f0[5] = 1;
  local_f0[4] = 1;
  if (uVar20 == 0) {
    bVar2 = false;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 0;
  }
  else {
    plVar13 = (long *)(param_6 + param_5 * 8);
    plVar22 = (long *)(param_4 + param_3 * 8);
    uVar8 = 0;
    uVar9 = 0;
    uVar10 = 0;
    bVar2 = false;
    uVar11 = 1;
    uVar6 = 1;
    do {
      plVar13 = plVar13 + -1;
      plVar22 = plVar22 + -1;
      lVar17 = *plVar22;
      lVar19 = *plVar13;
      bVar4 = lVar19 == 0;
      if ((lVar17 != 1) || (lVar19 != 1)) {
        if (lVar17 == 1) {
          uVar10 = uVar10 & uVar9;
          uVar8 = uVar8 + ((ulong)~uVar9 & 1);
          lVar18 = uVar8 - 1;
          plVar14 = local_f0 + uVar8 + 5;
          uVar9 = 1;
        }
        else if (lVar19 == 1) {
          uVar9 = uVar10 & uVar9;
          uVar8 = uVar8 + ((ulong)~uVar10 & 1);
          lVar18 = uVar8 - 1;
          plVar14 = local_f0 + uVar8 + 0xb;
          uVar10 = 1;
          lVar19 = lVar17;
        }
        else {
          if (lVar17 != lVar19) {
            return 2;
          }
          uVar8 = uVar8 + (uVar6 | uVar10 | uVar9);
          lVar18 = uVar8 - 1;
          uVar10 = 0;
          uVar9 = 0;
          local_f0[uVar8 + 0xb] = local_f0[uVar8 + 0xb] * lVar17;
          plVar14 = local_f0 + uVar8 + 5;
          lVar19 = lVar17;
        }
        lVar21 = local_f0[lVar18];
        uVar6 = 0;
        *plVar14 = *plVar14 * lVar19;
        local_f0[lVar18] = lVar21 * lVar19;
      }
      uVar11 = uVar11 + 1;
      bVar2 = (bool)(bVar2 | lVar17 == 0 | bVar4);
    } while (uVar11 <= uVar20);
  }
  if (param_5 < param_3) {
    uVar20 = param_3 - param_5;
    uVar8 = uVar8 + ((ulong)~uVar10 & 1);
    if (uVar20 == 0) goto LAB_003e6ae0;
    lVar19 = uVar8 - 1;
    lVar17 = local_f0[uVar8 + 0xb];
    lVar18 = local_f0[lVar19];
    if (uVar20 == 1) {
      uVar12 = 0;
LAB_003e6b5c:
      lVar21 = (uVar12 + param_5) - param_3;
      plVar13 = (long *)(param_4 + uVar12 * 8);
      do {
        lVar15 = *plVar13;
        lVar17 = lVar17 * lVar15;
        bVar4 = lVar21 != -1;
        lVar21 = lVar21 + 1;
        bVar2 = (bool)(bVar2 | lVar15 == 0);
        lVar18 = lVar18 * lVar15;
        plVar13 = plVar13 + 1;
      } while (bVar4);
    }
    else {
      uVar12 = uVar20 & 0xfffffffffffffffe;
      bVar3 = 0;
      plVar13 = (long *)(param_4 + 8);
      lVar15 = 1;
      lVar21 = 1;
      uVar11 = uVar12;
      do {
        lVar1 = plVar13[-1];
        lVar5 = *plVar13;
        plVar13 = plVar13 + 2;
        lVar17 = lVar17 * lVar1;
        lVar18 = lVar18 * lVar1;
        lVar21 = lVar21 * lVar5;
        lVar15 = lVar15 * lVar5;
        bVar2 = (bool)(bVar2 | lVar1 == 0);
        uVar11 = uVar11 - 2;
        bVar3 = bVar3 | lVar5 == 0;
      } while (uVar11 != 0);
      bVar2 = (bool)(bVar3 | bVar2);
      lVar17 = lVar21 * lVar17;
      lVar18 = lVar15 * lVar18;
      if (uVar20 != uVar12) goto LAB_003e6b5c;
    }
    plVar13 = local_f0 + 0xc;
LAB_003e6c2c:
    uVar20 = uVar8;
    if (uVar8 < 2) {
      uVar20 = 1;
    }
    plVar13[lVar19] = lVar17;
    local_f0[lVar19] = lVar18;
    if (bVar2) {
LAB_003e6af0:
      uVar7 = 2;
      goto LAB_003e6e20;
    }
  }
  else {
    if (param_5 != param_3) {
      uVar20 = param_5 - param_3;
      uVar8 = uVar8 + ((ulong)~uVar9 & 1);
      if (uVar20 != 0) {
        lVar19 = uVar8 - 1;
        lVar17 = local_f0[uVar8 + 5];
        lVar18 = local_f0[lVar19];
        if (uVar20 == 1) {
          uVar12 = 0;
LAB_003e6bf8:
          lVar21 = (uVar12 + param_3) - param_5;
          plVar13 = (long *)(param_6 + uVar12 * 8);
          do {
            lVar15 = *plVar13;
            lVar17 = lVar17 * lVar15;
            bVar4 = lVar21 != -1;
            lVar21 = lVar21 + 1;
            bVar2 = (bool)(bVar2 | lVar15 == 0);
            lVar18 = lVar18 * lVar15;
            plVar13 = plVar13 + 1;
          } while (bVar4);
        }
        else {
          uVar12 = uVar20 & 0xfffffffffffffffe;
          bVar3 = 0;
          plVar13 = (long *)(param_6 + 8);
          lVar15 = 1;
          lVar21 = 1;
          uVar11 = uVar12;
          do {
            lVar1 = plVar13[-1];
            lVar5 = *plVar13;
            plVar13 = plVar13 + 2;
            lVar17 = lVar17 * lVar1;
            lVar18 = lVar18 * lVar1;
            lVar21 = lVar21 * lVar5;
            lVar15 = lVar15 * lVar5;
            bVar2 = (bool)(bVar2 | lVar1 == 0);
            uVar11 = uVar11 - 2;
            bVar3 = bVar3 | lVar5 == 0;
          } while (uVar11 != 0);
          bVar2 = (bool)(bVar3 | bVar2);
          lVar17 = lVar21 * lVar17;
          lVar18 = lVar15 * lVar18;
          if (uVar20 != uVar12) goto LAB_003e6bf8;
        }
        plVar13 = local_f0 + 6;
        goto LAB_003e6c2c;
      }
    }
LAB_003e6ae0:
    uVar20 = uVar8;
    if (uVar8 < 2) {
      uVar20 = 1;
    }
    if (bVar2) goto LAB_003e6af0;
  }
  lVar19 = local_f0[0];
  uVar11 = (ulong)param_11;
  *(undefined8 *)(param_1 + 0x2a0) = param_7;
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = param_8;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 0x300) = param_9;
  __dest = (undefined8 *)(param_1 + 0x338);
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(long *)(param_1 + 0x330) = local_f0[0] << (uVar11 & 0x3f);
  *(undefined8 *)(param_1 + 0x328) = 0;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  *__dest = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  memcpy(__dest,param_12,param_13);
  if (local_f0[0xc] == 1) {
    plVar13 = local_f0 + 6;
    plVar22 = local_f0 + 0xc;
    *(undefined8 *)(param_1 + 0x2a0) = param_8;
    *(undefined8 *)(param_1 + 0x358) = *(undefined8 *)(param_1 + 0x1c0);
    *(undefined8 *)(param_1 + 0x2d0) = param_7;
    memcpy(__dest,param_14,param_15);
    lVar17 = local_f0[6];
    local_f0[0xc] = 1;
  }
  else {
    lVar17 = local_f0[0xc];
    if (local_f0[6] == 1) {
      plVar22 = local_f0 + 6;
      plVar13 = local_f0 + 0xc;
      *(undefined8 *)(param_1 + 0x358) = *(undefined8 *)(param_1 + 0x1b8);
      local_f0[0xc] = 1;
    }
    else if (local_f0[0xc] == local_f0[6]) {
      plVar22 = local_f0 + 6;
      plVar13 = local_f0 + 0xc;
      *(undefined8 *)(param_1 + 0x358) = *(undefined8 *)(param_1 + 0x1b0);
    }
    else {
      plVar22 = local_f0 + 6;
      plVar13 = local_f0 + 0xc;
      local_f0[0xc] = local_f0[6];
    }
  }
  if (1 < uVar8) {
    plVar14 = (long *)(param_1 + 0x2c8);
    lVar21 = -1;
    lVar18 = 1;
    plVar16 = (long *)((ulong)local_f0 | 8);
    do {
      plVar13 = plVar13 + 1;
      plVar22 = plVar22 + 1;
      lVar15 = *plVar13;
      if (lVar15 != 1) {
        *plVar14 = lVar17 << (uVar11 & 0x3f);
      }
      lVar5 = *plVar22;
      lVar1 = lVar21;
      if (lVar5 != 1) {
        plVar14[6] = local_f0[0xc] << (uVar11 & 0x3f);
        lVar1 = -lVar18;
      }
      ((undefined8 *)(param_1 + 0x308))[lVar1 + 5] = lVar19 << (uVar11 & 0x3f);
      lVar17 = lVar15 * lVar17;
      lVar21 = lVar21 + -1;
      local_f0[0xc] = lVar5 * local_f0[0xc];
      lVar18 = lVar18 + 1;
      lVar19 = *plVar16 * lVar19;
      plVar14 = plVar14 + -1;
      plVar16 = plVar16 + 1;
    } while (-lVar21 != uVar20);
  }
  *(undefined4 *)(param_1 + 0x200) = 10;
  *(undefined1 **)(param_1 + 0x208) = &LAB_003f5418;
  auVar24._8_8_ = local_f0[5];
  auVar24._0_8_ = local_f0[4];
  uVar7 = 1;
  auVar24 = NEON_ext(auVar24,auVar24,8,1);
  auVar23._8_8_ = local_f0[3];
  auVar23._0_8_ = local_f0[2];
  auVar23 = NEON_ext(auVar23,auVar23,8,1);
  *(long *)(param_1 + 0x218) = auVar24._8_8_;
  *(long *)(param_1 + 0x210) = auVar24._0_8_;
  *(long *)(param_1 + 0x228) = auVar23._8_8_;
  *(long *)(param_1 + 0x220) = auVar23._0_8_;
  *(undefined8 *)(param_1 + 0x248) = 1;
  *(undefined8 *)(param_1 + 0x240) = 1;
  *(long *)(param_1 + 0x230) = local_f0[1];
LAB_003e6e20:
  *(undefined4 *)(param_1 + 0x390) = uVar7;
  return 0;
}

