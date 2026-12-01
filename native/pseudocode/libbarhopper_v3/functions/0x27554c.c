// rea decompile_all
// name: FUN_0027554c
// address: 0x27554c
// body: available
// range: 0x27554c-0x27592f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x27592c to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027554c(uint *param_1,long param_2,int *param_3,undefined8 param_4,long param_5,
                 long param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined1 uVar16;
  ulong uVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined8 uVar32;
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  
  uVar3 = *param_1;
  puVar11 = *(uint **)(param_1 + 2);
  uVar2 = (uVar3 & *param_3 >> 0x1f) + *param_3;
  puVar10 = puVar11;
  if ((int)uVar3 < 6) {
    puVar10 = param_1 + 2;
  }
  uVar4 = *(uint *)((long)puVar10 +
                   (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2));
  uVar12 = (ulong)uVar3;
  if ((int)uVar2 < 1) {
    uVar22 = 1;
    uVar24 = 1;
    if ((int)uVar3 <= (int)(uVar2 + 1)) goto LAB_00275808;
  }
  else {
    uVar13 = (ulong)uVar2;
    if ((int)uVar3 < 6) {
      if (uVar2 < 8) {
        uVar15 = 0;
        uVar22 = 1;
      }
      else {
        uVar15 = uVar13 & 0xfffffff8;
        puVar10 = param_1 + 6;
        iVar23 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar17 = uVar15;
        do {
          puVar1 = puVar10 + -4;
          puVar5 = puVar10 + -2;
          puVar6 = puVar10 + 2;
          uVar32 = *(undefined8 *)puVar10;
          uVar17 = uVar17 - 8;
          puVar10 = puVar10 + 8;
          iVar23 = (int)*(undefined8 *)puVar1 * iVar23;
          iVar25 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar5 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar27;
          iVar28 = (int)uVar32 * iVar28;
          iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar6 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar31;
        } while (uVar17 != 0);
        uVar22 = iVar28 * iVar23 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
        if (uVar15 == uVar13) goto LAB_002756c0;
      }
      lVar14 = uVar13 - uVar15;
      puVar10 = param_1 + uVar15 + 2;
      do {
        lVar14 = lVar14 + -1;
        uVar22 = *puVar10 * uVar22;
        puVar10 = puVar10 + 1;
      } while (lVar14 != 0);
    }
    else {
      if (uVar2 < 8) {
        uVar15 = 0;
        uVar22 = 1;
      }
      else {
        uVar15 = uVar13 & 0xfffffff8;
        puVar10 = puVar11 + 4;
        iVar23 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar17 = uVar15;
        do {
          puVar1 = puVar10 + -4;
          puVar5 = puVar10 + -2;
          puVar6 = puVar10 + 2;
          uVar32 = *(undefined8 *)puVar10;
          uVar17 = uVar17 - 8;
          puVar10 = puVar10 + 8;
          iVar23 = (int)*(undefined8 *)puVar1 * iVar23;
          iVar25 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar5 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar27;
          iVar28 = (int)uVar32 * iVar28;
          iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar6 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar31;
        } while (uVar17 != 0);
        uVar22 = iVar28 * iVar23 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
        if (uVar15 == uVar13) goto LAB_002756c0;
      }
      lVar14 = uVar13 - uVar15;
      puVar10 = puVar11 + uVar15;
      do {
        lVar14 = lVar14 + -1;
        uVar22 = *puVar10 * uVar22;
        puVar10 = puVar10 + 1;
      } while (lVar14 != 0);
    }
LAB_002756c0:
    if ((int)uVar3 <= (int)(uVar2 + 1)) {
      if ((int)uVar22 < 1) {
        return;
      }
      uVar24 = 1;
      goto LAB_00275808;
    }
  }
  lVar14 = (long)(int)(uVar2 + 1);
  if ((int)uVar3 < 6) {
    lVar9 = (long)(int)uVar3;
    if ((int)uVar3 <= (int)(uVar2 + 1)) {
      lVar9 = lVar14 + 1;
    }
    uVar12 = lVar9 - lVar14;
    if (uVar12 < 8) {
      uVar24 = 1;
      lVar9 = lVar14;
    }
    else {
      uVar17 = uVar12 & 0xfffffffffffffff8;
      iVar23 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      lVar9 = uVar17 + lVar14;
      puVar10 = param_1 + lVar14 + 6;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      uVar13 = uVar17;
      do {
        puVar11 = puVar10 + -4;
        puVar1 = puVar10 + -2;
        puVar5 = puVar10 + 2;
        uVar32 = *(undefined8 *)puVar10;
        uVar13 = uVar13 - 8;
        puVar10 = puVar10 + 8;
        iVar23 = (int)*(undefined8 *)puVar11 * iVar23;
        iVar25 = (int)((ulong)*(undefined8 *)puVar11 >> 0x20) * iVar25;
        iVar26 = (int)*(undefined8 *)puVar1 * iVar26;
        iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
        iVar28 = (int)uVar32 * iVar28;
        iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
        iVar30 = (int)*(undefined8 *)puVar5 * iVar30;
        iVar31 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar31;
      } while (uVar13 != 0);
      uVar24 = iVar28 * iVar23 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
      if (uVar12 == uVar17) goto LAB_002757f8;
    }
    do {
      lVar14 = lVar9 + 1;
      uVar24 = param_1[lVar9 + 2] * uVar24;
      lVar9 = lVar14;
    } while (lVar14 < (int)uVar3);
  }
  else {
    uVar13 = uVar12;
    if ((long)uVar12 <= lVar14) {
      uVar13 = lVar14 + 1;
    }
    uVar13 = uVar13 - lVar14;
    if (uVar13 < 8) {
      uVar24 = 1;
      lVar9 = lVar14;
    }
    else {
      uVar15 = uVar13 & 0xfffffffffffffff8;
      iVar23 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      lVar9 = uVar15 + lVar14;
      puVar10 = puVar11 + lVar14 + 4;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      uVar17 = uVar15;
      do {
        puVar1 = puVar10 + -4;
        puVar5 = puVar10 + -2;
        puVar6 = puVar10 + 2;
        uVar32 = *(undefined8 *)puVar10;
        uVar17 = uVar17 - 8;
        puVar10 = puVar10 + 8;
        iVar23 = (int)*(undefined8 *)puVar1 * iVar23;
        iVar25 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar25;
        iVar26 = (int)*(undefined8 *)puVar5 * iVar26;
        iVar27 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar27;
        iVar28 = (int)uVar32 * iVar28;
        iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
        iVar30 = (int)*(undefined8 *)puVar6 * iVar30;
        iVar31 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar31;
      } while (uVar17 != 0);
      uVar24 = iVar28 * iVar23 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
      if (uVar13 == uVar15) goto LAB_002757f8;
    }
    do {
      puVar10 = puVar11 + lVar9;
      lVar9 = lVar9 + 1;
      uVar24 = *puVar10 * uVar24;
    } while (lVar9 < (long)uVar12);
  }
LAB_002757f8:
  if ((int)uVar22 < 1) {
    return;
  }
  if ((int)uVar24 < 1) {
    return;
  }
LAB_00275808:
  uVar13 = (ulong)uVar24;
  uVar12 = 0;
  puVar20 = (undefined1 *)(param_2 + uVar13);
  do {
    if ((int)uVar4 < 2) {
      memset((void *)(param_5 + (long)(int)(uVar24 * (int)uVar12) * 4),0,uVar13 << 2);
    }
    else {
      uVar17 = 0;
      puVar21 = puVar20;
      do {
        uVar18 = 0;
        uVar16 = *(undefined1 *)(param_2 + uVar17 + uVar12 * (long)(int)uVar4 * uVar13);
        uVar15 = 1;
        puVar19 = puVar21;
        do {
          local_64[0] = *puVar19;
          plVar7 = *(long **)(param_6 + 0x20);
          local_68[0] = uVar16;
          if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_001bf95c();
          }
          uVar8 = (**(code **)(*plVar7 + 0x30))(plVar7,local_64,local_68);
          if ((uVar8 & 1) != 0) {
            uVar16 = *puVar19;
            uVar18 = (undefined4)uVar15;
          }
          uVar15 = uVar15 + 1;
          puVar19 = puVar19 + uVar13;
        } while (uVar4 != uVar15);
        lVar14 = uVar17 + uVar12 * uVar13;
        uVar17 = uVar17 + 1;
        puVar21 = puVar21 + 1;
        *(undefined4 *)(param_5 + lVar14 * 4) = uVar18;
      } while (uVar17 != uVar13);
    }
    uVar12 = uVar12 + 1;
    puVar20 = puVar20 + (long)(int)uVar4 * uVar13;
  } while (uVar12 != uVar22);
  return;
}

