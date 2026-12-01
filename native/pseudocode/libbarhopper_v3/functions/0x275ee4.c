// rea decompile_all
// name: FUN_00275ee4
// address: 0x275ee4
// body: available
// range: 0x275ee4-0x2762db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2762d8 to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00275ee4(uint *param_1,long param_2,int *param_3,undefined8 param_4,long param_5,
                 long param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  undefined4 uVar17;
  ulong uVar18;
  char *pcVar19;
  char *pcVar20;
  char *pcVar21;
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
  char local_64 [4];
  
  uVar3 = *param_1;
  puVar12 = *(uint **)(param_1 + 2);
  uVar2 = (uVar3 & *param_3 >> 0x1f) + *param_3;
  puVar11 = puVar12;
  if ((int)uVar3 < 6) {
    puVar11 = param_1 + 2;
  }
  uVar4 = *(uint *)((long)puVar11 +
                   (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2));
  uVar13 = (ulong)uVar3;
  if ((int)uVar2 < 1) {
    uVar22 = 1;
    uVar24 = 1;
    if ((int)uVar3 <= (int)(uVar2 + 1)) goto LAB_002761a0;
  }
  else {
    uVar14 = (ulong)uVar2;
    if ((int)uVar3 < 6) {
      if (uVar2 < 8) {
        uVar16 = 0;
        uVar22 = 1;
      }
      else {
        uVar16 = uVar14 & 0xfffffff8;
        puVar11 = param_1 + 6;
        iVar23 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar18 = uVar16;
        do {
          puVar1 = puVar11 + -4;
          puVar5 = puVar11 + -2;
          puVar6 = puVar11 + 2;
          uVar32 = *(undefined8 *)puVar11;
          uVar18 = uVar18 - 8;
          puVar11 = puVar11 + 8;
          iVar23 = (int)*(undefined8 *)puVar1 * iVar23;
          iVar25 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar5 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar27;
          iVar28 = (int)uVar32 * iVar28;
          iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar6 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar31;
        } while (uVar18 != 0);
        uVar22 = iVar28 * iVar23 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
        if (uVar16 == uVar14) goto LAB_00276058;
      }
      lVar15 = uVar14 - uVar16;
      puVar11 = param_1 + uVar16 + 2;
      do {
        lVar15 = lVar15 + -1;
        uVar22 = *puVar11 * uVar22;
        puVar11 = puVar11 + 1;
      } while (lVar15 != 0);
    }
    else {
      if (uVar2 < 8) {
        uVar16 = 0;
        uVar22 = 1;
      }
      else {
        uVar16 = uVar14 & 0xfffffff8;
        puVar11 = puVar12 + 4;
        iVar23 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        uVar18 = uVar16;
        do {
          puVar1 = puVar11 + -4;
          puVar5 = puVar11 + -2;
          puVar6 = puVar11 + 2;
          uVar32 = *(undefined8 *)puVar11;
          uVar18 = uVar18 - 8;
          puVar11 = puVar11 + 8;
          iVar23 = (int)*(undefined8 *)puVar1 * iVar23;
          iVar25 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar5 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar27;
          iVar28 = (int)uVar32 * iVar28;
          iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar6 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar31;
        } while (uVar18 != 0);
        uVar22 = iVar28 * iVar23 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
        if (uVar16 == uVar14) goto LAB_00276058;
      }
      lVar15 = uVar14 - uVar16;
      puVar11 = puVar12 + uVar16;
      do {
        lVar15 = lVar15 + -1;
        uVar22 = *puVar11 * uVar22;
        puVar11 = puVar11 + 1;
      } while (lVar15 != 0);
    }
LAB_00276058:
    if ((int)uVar3 <= (int)(uVar2 + 1)) {
      if ((int)uVar22 < 1) {
        return;
      }
      uVar24 = 1;
      goto LAB_002761a0;
    }
  }
  lVar15 = (long)(int)(uVar2 + 1);
  if ((int)uVar3 < 6) {
    lVar10 = (long)(int)uVar3;
    if ((int)uVar3 <= (int)(uVar2 + 1)) {
      lVar10 = lVar15 + 1;
    }
    uVar13 = lVar10 - lVar15;
    if (uVar13 < 8) {
      uVar24 = 1;
      lVar10 = lVar15;
    }
    else {
      uVar18 = uVar13 & 0xfffffffffffffff8;
      iVar23 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      lVar10 = uVar18 + lVar15;
      puVar11 = param_1 + lVar15 + 6;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      uVar14 = uVar18;
      do {
        puVar12 = puVar11 + -4;
        puVar1 = puVar11 + -2;
        puVar5 = puVar11 + 2;
        uVar32 = *(undefined8 *)puVar11;
        uVar14 = uVar14 - 8;
        puVar11 = puVar11 + 8;
        iVar23 = (int)*(undefined8 *)puVar12 * iVar23;
        iVar25 = (int)((ulong)*(undefined8 *)puVar12 >> 0x20) * iVar25;
        iVar26 = (int)*(undefined8 *)puVar1 * iVar26;
        iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
        iVar28 = (int)uVar32 * iVar28;
        iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
        iVar30 = (int)*(undefined8 *)puVar5 * iVar30;
        iVar31 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar31;
      } while (uVar14 != 0);
      uVar24 = iVar28 * iVar23 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
      if (uVar13 == uVar18) goto LAB_00276190;
    }
    do {
      lVar15 = lVar10 + 1;
      uVar24 = param_1[lVar10 + 2] * uVar24;
      lVar10 = lVar15;
    } while (lVar15 < (int)uVar3);
  }
  else {
    uVar14 = uVar13;
    if ((long)uVar13 <= lVar15) {
      uVar14 = lVar15 + 1;
    }
    uVar14 = uVar14 - lVar15;
    if (uVar14 < 8) {
      uVar24 = 1;
      lVar10 = lVar15;
    }
    else {
      uVar16 = uVar14 & 0xfffffffffffffff8;
      iVar23 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      lVar10 = uVar16 + lVar15;
      puVar11 = puVar12 + lVar15 + 4;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      uVar18 = uVar16;
      do {
        puVar1 = puVar11 + -4;
        puVar5 = puVar11 + -2;
        puVar6 = puVar11 + 2;
        uVar32 = *(undefined8 *)puVar11;
        uVar18 = uVar18 - 8;
        puVar11 = puVar11 + 8;
        iVar23 = (int)*(undefined8 *)puVar1 * iVar23;
        iVar25 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar25;
        iVar26 = (int)*(undefined8 *)puVar5 * iVar26;
        iVar27 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar27;
        iVar28 = (int)uVar32 * iVar28;
        iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
        iVar30 = (int)*(undefined8 *)puVar6 * iVar30;
        iVar31 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar31;
      } while (uVar18 != 0);
      uVar24 = iVar28 * iVar23 * iVar30 * iVar26 * iVar29 * iVar25 * iVar31 * iVar27;
      if (uVar14 == uVar16) goto LAB_00276190;
    }
    do {
      puVar11 = puVar12 + lVar10;
      lVar10 = lVar10 + 1;
      uVar24 = *puVar11 * uVar24;
    } while (lVar10 < (long)uVar13);
  }
LAB_00276190:
  if ((int)uVar22 < 1) {
    return;
  }
  if ((int)uVar24 < 1) {
    return;
  }
LAB_002761a0:
  uVar14 = (ulong)uVar24;
  uVar13 = 0;
  pcVar20 = (char *)(param_2 + uVar14);
  do {
    if ((int)uVar4 < 2) {
      memset((void *)(param_5 + (long)(int)(uVar24 * (int)uVar13) * 4),0,uVar14 << 2);
    }
    else {
      uVar18 = 0;
      pcVar21 = pcVar20;
      do {
        uVar17 = 0;
        uVar16 = 1;
        bVar7 = *(char *)(param_2 + uVar18 + uVar13 * (long)(int)uVar4 * uVar14) != '\0';
        pcVar19 = pcVar21;
        do {
          local_64[0] = *pcVar19;
          plVar8 = *(long **)(param_6 + 0x20);
          local_68[0] = bVar7;
          if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_001bf95c();
          }
          uVar9 = (**(code **)(*plVar8 + 0x30))(plVar8,local_64,local_68);
          if ((uVar9 & 1) != 0) {
            uVar17 = (undefined4)uVar16;
            bVar7 = *pcVar19 != '\0';
          }
          uVar16 = uVar16 + 1;
          pcVar19 = pcVar19 + uVar14;
        } while (uVar4 != uVar16);
        lVar15 = uVar18 + uVar13 * uVar14;
        uVar18 = uVar18 + 1;
        pcVar21 = pcVar21 + 1;
        *(undefined4 *)(param_5 + lVar15 * 4) = uVar17;
      } while (uVar18 != uVar14);
    }
    uVar13 = uVar13 + 1;
    pcVar20 = pcVar20 + (long)(int)uVar4 * uVar14;
  } while (uVar13 != uVar22);
  return;
}

