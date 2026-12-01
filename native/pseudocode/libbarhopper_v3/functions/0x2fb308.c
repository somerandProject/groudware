// rea decompile_all
// name: FUN_002fb308
// address: 0x2fb308
// body: available
// range: 0x2fb308-0x2fb613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002fb308(int *param_1,uint *param_2,uint *param_3,long param_4)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  bool bVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  uint *puVar12;
  int *piVar13;
  ulong uVar14;
  uint *puVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined8 uVar30;
  
  iVar3 = *param_1;
  uVar4 = *param_3;
  uVar14 = (ulong)uVar4;
  param_1 = param_1 + 2;
  piVar7 = *(int **)param_1;
  if (iVar3 < 6) {
    piVar7 = param_1;
  }
  if ((int)uVar4 < 6) {
    if (0 < (int)uVar4) {
      puVar15 = param_3 + 2;
      goto joined_r0x002fb370;
    }
    iVar21 = 1;
    uVar17 = (ulong)*param_2;
    if (5 < (int)*param_2) goto LAB_002fb3e0;
LAB_002fb408:
    if (0 < (int)(uint)uVar17) {
      param_2 = param_2 + 2;
      if ((uint)uVar17 < 8) goto LAB_002fb3ec;
LAB_002fb41c:
      uVar9 = uVar17 & 0xfffffff8;
      puVar15 = param_2 + 4;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      uVar16 = uVar9;
      do {
        puVar12 = puVar15 + -4;
        puVar2 = puVar15 + -2;
        puVar5 = puVar15 + 2;
        uVar30 = *(undefined8 *)puVar15;
        uVar16 = uVar16 - 8;
        puVar15 = puVar15 + 8;
        iVar22 = (int)*(undefined8 *)puVar12 * iVar22;
        iVar23 = (int)((ulong)*(undefined8 *)puVar12 >> 0x20) * iVar23;
        iVar24 = (int)*(undefined8 *)puVar2 * iVar24;
        iVar25 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar25;
        iVar26 = (int)uVar30 * iVar26;
        iVar27 = (int)((ulong)uVar30 >> 0x20) * iVar27;
        iVar28 = (int)*(undefined8 *)puVar5 * iVar28;
        iVar29 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar29;
      } while (uVar16 != 0);
      iVar22 = iVar26 * iVar22 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
      if (uVar9 == uVar17) goto LAB_002fb484;
      goto LAB_002fb464;
    }
    iVar22 = 1;
  }
  else {
    puVar15 = *(uint **)(param_3 + 2);
joined_r0x002fb370:
    if (uVar4 < 8) {
      uVar16 = 0;
      iVar21 = 1;
LAB_002fb3bc:
      lVar18 = uVar14 - uVar16;
      puVar15 = puVar15 + uVar16;
      do {
        lVar18 = lVar18 + -1;
        iVar21 = *puVar15 * iVar21;
        puVar15 = puVar15 + 1;
      } while (lVar18 != 0);
    }
    else {
      uVar16 = uVar14 & 0xfffffff8;
      puVar12 = puVar15 + 4;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      uVar17 = uVar16;
      do {
        puVar2 = puVar12 + -4;
        puVar5 = puVar12 + -2;
        puVar6 = puVar12 + 2;
        uVar30 = *(undefined8 *)puVar12;
        uVar17 = uVar17 - 8;
        puVar12 = puVar12 + 8;
        iVar21 = (int)*(undefined8 *)puVar2 * iVar21;
        iVar22 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar22;
        iVar23 = (int)*(undefined8 *)puVar5 * iVar23;
        iVar24 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar24;
        iVar25 = (int)uVar30 * iVar25;
        iVar26 = (int)((ulong)uVar30 >> 0x20) * iVar26;
        iVar27 = (int)*(undefined8 *)puVar6 * iVar27;
        iVar28 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar28;
      } while (uVar17 != 0);
      iVar21 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
      if (uVar16 != uVar14) goto LAB_002fb3bc;
    }
    uVar17 = (ulong)*param_2;
    if ((int)*param_2 < 6) goto LAB_002fb408;
LAB_002fb3e0:
    param_2 = *(uint **)(param_2 + 2);
    if (7 < (uint)uVar17) goto LAB_002fb41c;
LAB_002fb3ec:
    uVar9 = 0;
    iVar22 = 1;
LAB_002fb464:
    lVar18 = uVar17 - uVar9;
    puVar15 = param_2 + uVar9;
    do {
      lVar18 = lVar18 + -1;
      iVar22 = *puVar15 * iVar22;
      puVar15 = puVar15 + 1;
    } while (lVar18 != 0);
  }
LAB_002fb484:
  param_3 = param_3 + 2;
  puVar15 = *(uint **)param_3;
  if ((int)uVar4 < 6) {
    puVar15 = param_3;
  }
  if ((int)uVar4 < 1) {
    iVar23 = 0;
    goto LAB_002fb53c;
  }
  uVar17 = (long)(int)uVar4 - 1U & 0xffffffff;
  if (uVar4 == 1) {
    uVar10 = 0;
    iVar23 = 1;
LAB_002fb5d0:
    lVar11 = uVar14 - uVar10;
    puVar15 = puVar15 + uVar10;
    lVar18 = uVar17 - uVar10;
    do {
      if (lVar18 == 0) {
        uVar19 = 1;
      }
      else {
        uVar19 = *puVar15;
      }
      iVar23 = uVar19 * iVar23;
      lVar11 = lVar11 + -1;
      puVar15 = puVar15 + 1;
      lVar18 = lVar18 + -1;
    } while (lVar11 != 0);
  }
  else {
    uVar16 = 0;
    uVar10 = uVar14 & 0xfffffffe;
    puVar12 = puVar15 + 1;
    iVar24 = 1;
    iVar23 = 1;
    uVar9 = uVar17;
    do {
      if (uVar9 == 0) {
        uVar19 = 1;
        if ((uVar16 | 1) == uVar17) goto LAB_002fb524;
LAB_002fb4dc:
        uVar20 = *puVar12;
      }
      else {
        uVar19 = puVar12[-1];
        if ((uVar16 | 1) != uVar17) goto LAB_002fb4dc;
LAB_002fb524:
        uVar20 = 1;
      }
      uVar16 = uVar16 + 2;
      iVar24 = uVar19 * iVar24;
      iVar23 = uVar20 * iVar23;
      puVar12 = puVar12 + 2;
      uVar9 = uVar9 - 2;
    } while (uVar16 != uVar10);
    iVar23 = iVar23 * iVar24;
    if (uVar10 != uVar14) goto LAB_002fb5d0;
  }
  iVar23 = iVar23 + -1;
LAB_002fb53c:
  piVar13 = *(int **)param_1;
  if (iVar3 < 6) {
    piVar13 = param_1;
  }
  uVar19 = *(uint *)((long)piVar13 +
                    (-(ulong)(iVar3 - 2U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar3 - 2U) << 2));
  puVar15 = *(uint **)param_3;
  if ((int)uVar4 < 6) {
    puVar15 = param_3;
  }
  uVar20 = puVar15[(long)(int)uVar4 - 1U];
  if ((int)uVar19 <= (int)puVar15[(long)(int)uVar4 - 1U]) {
    uVar20 = uVar19;
  }
  if (iVar21 < (int)(*(int *)(*(long *)(param_4 + 0x10) + 4) + uVar20 * iVar23)) {
    bVar8 = false;
  }
  else {
    piVar13 = *(int **)(*(long *)(param_4 + 0x10) + 0x28);
    iVar21 = *piVar13;
    if (iVar21 < 1) {
      return true;
    }
    lVar18 = 1;
    do {
      iVar24 = piVar13[lVar18] +
               iVar23 * *(int *)((long)piVar7 +
                                (-(ulong)(iVar3 - 1U >> 0x1f) & 0xfffffffc00000000 |
                                (ulong)(iVar3 - 1U) << 2));
      bVar8 = iVar24 < iVar22;
      if (iVar22 <= iVar24) {
        return bVar8;
      }
      bVar1 = lVar18 < iVar21;
      lVar18 = lVar18 + 1;
    } while (bVar1);
  }
  return bVar8;
}

