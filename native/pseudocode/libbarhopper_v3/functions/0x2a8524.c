// rea decompile_all
// name: FUN_002a8524
// address: 0x2a8524
// body: available
// range: 0x2a8524-0x2a881f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a8524(long param_1,undefined8 param_2)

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
  ulong uVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  code *pcVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar28;
  undefined8 uVar27;
  undefined4 uVar29;
  undefined4 uVar31;
  undefined8 uVar30;
  
  piVar6 = (int *)FUN_003d90c8(param_1,param_2,0);
  lVar7 = FUN_003d9224(param_1,param_2,0);
  iVar14 = *piVar6;
  if (iVar14 == 0xc) {
    if (lVar7 == 0) {
      puVar10 = (undefined8 *)0x0;
      puVar12 = *(undefined8 **)(piVar6 + 2);
      puVar15 = *(uint **)(piVar6 + 4);
      uVar1 = *puVar15;
    }
    else {
      puVar10 = *(undefined8 **)(lVar7 + 8);
      puVar12 = *(undefined8 **)(piVar6 + 2);
      puVar15 = *(uint **)(piVar6 + 4);
      uVar1 = *puVar15;
    }
    if ((int)uVar1 < 1) {
      iVar14 = 1;
      goto LAB_002a8710;
    }
    uVar16 = (ulong)uVar1;
    if (uVar1 == 1) {
      uVar18 = 0;
      iVar14 = 1;
LAB_002a86ec:
      puVar15 = puVar15 + uVar18;
      lVar7 = uVar16 - uVar18;
      do {
        puVar15 = puVar15 + 1;
        lVar7 = lVar7 + -1;
        iVar14 = iVar14 * *puVar15;
      } while (lVar7 != 0);
    }
    else {
      uVar18 = uVar16 & 0xfffffffe;
      iVar13 = 1;
      iVar14 = 1;
      uVar22 = uVar18;
      puVar2 = puVar15;
      do {
        uVar22 = uVar22 - 2;
        iVar13 = iVar13 * puVar2[1];
        iVar14 = iVar14 * puVar2[2];
        puVar2 = puVar2 + 2;
      } while (uVar22 != 0);
      iVar14 = iVar14 * iVar13;
      if (uVar18 != uVar16) goto LAB_002a86ec;
    }
    if (iVar14 < 1) {
      return 0;
    }
LAB_002a8710:
    uVar1 = iVar14 - 1;
    uVar16 = (ulong)uVar1;
    if ((uVar1 < 4) ||
       ((puVar10 < puVar12 + (ulong)uVar1 * 2 + 1 && (puVar12 < puVar10 + uVar16 + 1)))) {
      lVar7 = 0;
    }
    else {
      uVar22 = uVar16 + 1;
      uVar18 = 4;
      if ((uVar22 & 3) != 0) {
        uVar18 = uVar22 & 3;
      }
      lVar7 = uVar22 - uVar18;
      puVar20 = puVar12 + 4;
      puVar21 = puVar10 + 2;
      puVar12 = puVar12 + lVar7 * 2;
      puVar10 = puVar10 + lVar7;
      lVar17 = (uVar16 - uVar18) + 1;
      do {
        uVar8 = *puVar20;
        uVar27 = puVar20[2];
        uVar30 = puVar20[-4];
        puVar5 = puVar20 + -2;
        puVar20 = puVar20 + 8;
        lVar17 = lVar17 + -4;
        puVar21[-1] = *puVar5;
        puVar21[-2] = uVar30;
        puVar21[1] = uVar27;
        *puVar21 = uVar8;
        puVar21 = puVar21 + 4;
      } while (lVar17 != 0);
    }
    iVar14 = iVar14 - (int)lVar7;
    do {
      iVar14 = iVar14 + -1;
      *puVar10 = *puVar12;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 2;
    } while (iVar14 != 0);
    return 0;
  }
  if (iVar14 != 8) {
    pcVar23 = *(code **)(param_1 + 0x28);
    uVar8 = FUN_004436ec(iVar14);
    (*pcVar23)(param_1,"Unsupported input type, Real op only supports complex input, but got: ",
               uVar8);
    return 1;
  }
  if (lVar7 == 0) {
    puVar9 = (undefined4 *)0x0;
    puVar11 = *(undefined4 **)(piVar6 + 2);
    puVar15 = *(uint **)(piVar6 + 4);
    uVar1 = *puVar15;
  }
  else {
    puVar9 = *(undefined4 **)(lVar7 + 8);
    puVar11 = *(undefined4 **)(piVar6 + 2);
    puVar15 = *(uint **)(piVar6 + 4);
    uVar1 = *puVar15;
  }
  if ((int)uVar1 < 1) {
    iVar14 = 1;
    goto LAB_002a8680;
  }
  uVar16 = (ulong)uVar1;
  if (uVar1 == 1) {
    uVar18 = 0;
    iVar14 = 1;
LAB_002a865c:
    puVar15 = puVar15 + uVar18;
    lVar7 = uVar16 - uVar18;
    do {
      puVar15 = puVar15 + 1;
      lVar7 = lVar7 + -1;
      iVar14 = iVar14 * *puVar15;
    } while (lVar7 != 0);
  }
  else {
    uVar18 = uVar16 & 0xfffffffe;
    iVar13 = 1;
    iVar14 = 1;
    uVar22 = uVar18;
    puVar2 = puVar15;
    do {
      uVar22 = uVar22 - 2;
      iVar13 = iVar13 * puVar2[1];
      iVar14 = iVar14 * puVar2[2];
      puVar2 = puVar2 + 2;
    } while (uVar22 != 0);
    iVar14 = iVar14 * iVar13;
    if (uVar18 != uVar16) goto LAB_002a865c;
  }
  if (iVar14 < 1) {
    return 0;
  }
LAB_002a8680:
  uVar1 = iVar14 - 1;
  uVar16 = (ulong)uVar1;
  if ((uVar1 < 8) || ((puVar9 < puVar11 + (ulong)uVar1 * 2 + 1 && (puVar11 < puVar9 + uVar16 + 1))))
  {
    lVar7 = 0;
  }
  else {
    uVar22 = uVar16 + 1;
    uVar18 = 8;
    if ((uVar22 & 7) != 0) {
      uVar18 = uVar22 & 7;
    }
    lVar7 = uVar22 - uVar18;
    puVar19 = puVar11 + 8;
    puVar12 = (undefined8 *)(puVar9 + 4);
    puVar11 = puVar11 + lVar7 * 2;
    puVar9 = puVar9 + lVar7;
    lVar17 = (uVar16 - uVar18) + 1;
    do {
      uVar24 = *puVar19;
      uVar25 = puVar19[2];
      uVar26 = puVar19[4];
      uVar28 = puVar19[6];
      uVar29 = puVar19[-8];
      uVar31 = puVar19[-6];
      puVar3 = puVar19 + -4;
      puVar4 = puVar19 + -2;
      puVar19 = puVar19 + 0x10;
      lVar17 = lVar17 + -8;
      puVar12[-1] = CONCAT44(*puVar4,*puVar3);
      puVar12[-2] = CONCAT44(uVar31,uVar29);
      puVar12[1] = CONCAT44(uVar28,uVar26);
      *puVar12 = CONCAT44(uVar25,uVar24);
      puVar12 = puVar12 + 4;
    } while (lVar17 != 0);
  }
  iVar14 = iVar14 - (int)lVar7;
  do {
    iVar14 = iVar14 + -1;
    *puVar9 = *puVar11;
    puVar9 = puVar9 + 1;
    puVar11 = puVar11 + 2;
  } while (iVar14 != 0);
  return 0;
}

