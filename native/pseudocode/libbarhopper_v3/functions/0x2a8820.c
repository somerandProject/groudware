// rea decompile_all
// name: FUN_002a8820
// address: 0x2a8820
// body: available
// range: 0x2a8820-0x2a8b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a8820(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  ulong uVar21;
  code *pcVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar27;
  undefined8 uVar26;
  undefined4 uVar28;
  undefined4 uVar30;
  undefined8 uVar29;
  
  piVar6 = (int *)FUN_003d90c8(param_1,param_2,0);
  lVar7 = FUN_003d9224(param_1,param_2,0);
  iVar14 = *piVar6;
  if (iVar14 == 0xc) {
    if (lVar7 == 0) {
      puVar10 = (undefined8 *)0x0;
      lVar7 = *(long *)(piVar6 + 2);
      puVar15 = *(uint **)(piVar6 + 4);
      uVar1 = *puVar15;
    }
    else {
      puVar10 = *(undefined8 **)(lVar7 + 8);
      lVar7 = *(long *)(piVar6 + 2);
      puVar15 = *(uint **)(piVar6 + 4);
      uVar1 = *puVar15;
    }
    if ((int)uVar1 < 1) {
      iVar14 = 1;
      goto LAB_002a8a0c;
    }
    uVar16 = (ulong)uVar1;
    if (uVar1 == 1) {
      uVar19 = 0;
      iVar14 = 1;
LAB_002a89e8:
      puVar15 = puVar15 + uVar19;
      lVar17 = uVar16 - uVar19;
      do {
        puVar15 = puVar15 + 1;
        lVar17 = lVar17 + -1;
        iVar14 = iVar14 * *puVar15;
      } while (lVar17 != 0);
    }
    else {
      uVar19 = uVar16 & 0xfffffffe;
      iVar13 = 1;
      iVar14 = 1;
      uVar21 = uVar19;
      puVar2 = puVar15;
      do {
        uVar21 = uVar21 - 2;
        iVar13 = iVar13 * puVar2[1];
        iVar14 = iVar14 * puVar2[2];
        puVar2 = puVar2 + 2;
      } while (uVar21 != 0);
      iVar14 = iVar14 * iVar13;
      if (uVar19 != uVar16) goto LAB_002a89e8;
    }
    if (iVar14 < 1) {
      return 0;
    }
LAB_002a8a0c:
    uVar16 = (ulong)(iVar14 - 1U);
    if ((iVar14 - 1U < 4) ||
       ((puVar10 < (undefined8 *)(lVar7 + (uVar16 + 1) * 0x10) &&
        ((undefined8 *)(lVar7 + 8U) < puVar10 + uVar16 + 1)))) {
      lVar17 = 0;
    }
    else {
      uVar21 = uVar16 + 1;
      uVar19 = 4;
      if ((uVar21 & 3) != 0) {
        uVar19 = uVar21 & 3;
      }
      lVar17 = uVar21 - uVar19;
      puVar12 = (undefined8 *)(lVar7 + 0x28);
      puVar20 = puVar10 + 2;
      lVar7 = lVar7 + lVar17 * 0x10;
      puVar10 = puVar10 + lVar17;
      lVar18 = (uVar16 - uVar19) + 1;
      do {
        uVar8 = *puVar12;
        uVar26 = puVar12[2];
        uVar29 = puVar12[-4];
        puVar5 = puVar12 + -2;
        puVar12 = puVar12 + 8;
        lVar18 = lVar18 + -4;
        puVar20[-1] = *puVar5;
        puVar20[-2] = uVar29;
        puVar20[1] = uVar26;
        *puVar20 = uVar8;
        puVar20 = puVar20 + 4;
      } while (lVar18 != 0);
    }
    iVar14 = iVar14 - (int)lVar17;
    puVar12 = (undefined8 *)(lVar7 + 8);
    do {
      iVar14 = iVar14 + -1;
      *puVar10 = *puVar12;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 2;
    } while (iVar14 != 0);
    return 0;
  }
  if (iVar14 != 8) {
    pcVar22 = *(code **)(param_1 + 0x28);
    uVar8 = FUN_004436ec(iVar14);
    (*pcVar22)(param_1,"Unsupported input type, Imag op only supports complex input, but got: ",
               uVar8);
    return 1;
  }
  if (lVar7 == 0) {
    puVar9 = (undefined4 *)0x0;
    lVar7 = *(long *)(piVar6 + 2);
    puVar15 = *(uint **)(piVar6 + 4);
    uVar1 = *puVar15;
  }
  else {
    puVar9 = *(undefined4 **)(lVar7 + 8);
    lVar7 = *(long *)(piVar6 + 2);
    puVar15 = *(uint **)(piVar6 + 4);
    uVar1 = *puVar15;
  }
  if ((int)uVar1 < 1) {
    iVar14 = 1;
    goto LAB_002a897c;
  }
  uVar16 = (ulong)uVar1;
  if (uVar1 == 1) {
    uVar19 = 0;
    iVar14 = 1;
LAB_002a8958:
    puVar15 = puVar15 + uVar19;
    lVar17 = uVar16 - uVar19;
    do {
      puVar15 = puVar15 + 1;
      lVar17 = lVar17 + -1;
      iVar14 = iVar14 * *puVar15;
    } while (lVar17 != 0);
  }
  else {
    uVar19 = uVar16 & 0xfffffffe;
    iVar13 = 1;
    iVar14 = 1;
    uVar21 = uVar19;
    puVar2 = puVar15;
    do {
      uVar21 = uVar21 - 2;
      iVar13 = iVar13 * puVar2[1];
      iVar14 = iVar14 * puVar2[2];
      puVar2 = puVar2 + 2;
    } while (uVar21 != 0);
    iVar14 = iVar14 * iVar13;
    if (uVar19 != uVar16) goto LAB_002a8958;
  }
  if (iVar14 < 1) {
    return 0;
  }
LAB_002a897c:
  uVar16 = (ulong)(iVar14 - 1U);
  if ((iVar14 - 1U < 8) ||
     ((puVar9 < (undefined4 *)(lVar7 + (uVar16 + 1) * 8) &&
      ((undefined4 *)(lVar7 + 4U) < puVar9 + uVar16 + 1)))) {
    lVar17 = 0;
  }
  else {
    uVar21 = uVar16 + 1;
    uVar19 = 8;
    if ((uVar21 & 7) != 0) {
      uVar19 = uVar21 & 7;
    }
    lVar17 = uVar21 - uVar19;
    puVar11 = (undefined4 *)(lVar7 + 0x24);
    puVar10 = (undefined8 *)(puVar9 + 4);
    lVar7 = lVar7 + lVar17 * 8;
    puVar9 = puVar9 + lVar17;
    lVar18 = (uVar16 - uVar19) + 1;
    do {
      uVar23 = *puVar11;
      uVar24 = puVar11[2];
      uVar25 = puVar11[4];
      uVar27 = puVar11[6];
      uVar28 = puVar11[-8];
      uVar30 = puVar11[-6];
      puVar3 = puVar11 + -4;
      puVar4 = puVar11 + -2;
      puVar11 = puVar11 + 0x10;
      lVar18 = lVar18 + -8;
      puVar10[-1] = CONCAT44(*puVar4,*puVar3);
      puVar10[-2] = CONCAT44(uVar30,uVar28);
      puVar10[1] = CONCAT44(uVar27,uVar25);
      *puVar10 = CONCAT44(uVar24,uVar23);
      puVar10 = puVar10 + 4;
    } while (lVar18 != 0);
  }
  iVar14 = iVar14 - (int)lVar17;
  puVar11 = (undefined4 *)(lVar7 + 4);
  do {
    iVar14 = iVar14 + -1;
    *puVar9 = *puVar11;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 2;
  } while (iVar14 != 0);
  return 0;
}

