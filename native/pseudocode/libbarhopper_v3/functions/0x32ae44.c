// rea decompile_all
// name: FUN_0032ae44
// address: 0x32ae44
// body: available
// range: 0x32ae44-0x32b0e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032ae44(long *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  ulong *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined4 *puVar20;
  long lVar21;
  long lVar22;
  undefined8 *puVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar31;
  ulong uVar30;
  int iVar32;
  int iVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  
  uVar25 = *(uint *)(param_1 + 5);
  uVar12 = (ulong)uVar25;
  if ((int)uVar25 < 1) {
    uVar25 = 1;
  }
  else {
    if (uVar25 < 8) {
      uVar15 = 0;
      uVar25 = 1;
LAB_0032aec4:
      piVar9 = (int *)(*(long *)(*param_1 + 0x10) + uVar15 * 4);
      lVar13 = uVar12 - uVar15;
      do {
        piVar9 = piVar9 + 1;
        lVar13 = lVar13 + -1;
        uVar25 = *piVar9 * uVar25;
      } while (lVar13 != 0);
    }
    else {
      uVar15 = uVar12 & 0xfffffff8;
      puVar11 = (undefined8 *)(*(long *)(*param_1 + 0x10) + 0x14);
      iVar24 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar31 = 1;
      iVar32 = 1;
      iVar33 = 1;
      uVar17 = uVar15;
      do {
        puVar23 = puVar11 + -2;
        puVar5 = puVar11 + -1;
        puVar6 = puVar11 + 1;
        uVar34 = *puVar11;
        uVar17 = uVar17 - 8;
        puVar11 = puVar11 + 4;
        iVar24 = (int)*puVar23 * iVar24;
        iVar26 = (int)((ulong)*puVar23 >> 0x20) * iVar26;
        iVar27 = (int)*puVar5 * iVar27;
        iVar28 = (int)((ulong)*puVar5 >> 0x20) * iVar28;
        iVar29 = (int)uVar34 * iVar29;
        iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
        iVar32 = (int)*puVar6 * iVar32;
        iVar33 = (int)((ulong)*puVar6 >> 0x20) * iVar33;
      } while (uVar17 != 0);
      uVar25 = iVar29 * iVar24 * iVar32 * iVar27 * iVar31 * iVar26 * iVar33 * iVar28;
      if (uVar15 != uVar12) goto LAB_0032aec4;
    }
    if (uVar25 == 0) {
      return;
    }
  }
  lVar13 = *param_1;
  puVar14 = *(uint **)(lVar13 + 0x10);
  uVar2 = *puVar14;
  uVar12 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    lVar18 = 1;
  }
  else {
    if (uVar2 == 1) {
      uVar15 = 0;
      lVar18 = 1;
    }
    else {
      uVar15 = uVar12 & 0xfffffffe;
      lVar16 = 1;
      lVar18 = 1;
      uVar17 = uVar15;
      puVar7 = puVar14;
      do {
        uVar17 = uVar17 - 2;
        lVar16 = lVar16 * (int)puVar7[1];
        lVar18 = lVar18 * (int)puVar7[2];
        puVar7 = puVar7 + 2;
      } while (uVar17 != 0);
      lVar18 = lVar18 * lVar16;
      if (uVar15 == uVar12) goto LAB_0032af68;
    }
    puVar14 = puVar14 + uVar15;
    lVar16 = uVar12 - uVar15;
    do {
      puVar14 = puVar14 + 1;
      lVar16 = lVar16 + -1;
      lVar18 = lVar18 * (int)*puVar14;
    } while (lVar16 != 0);
  }
LAB_0032af68:
  if (param_1[4] == 0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = *(undefined4 **)(param_1[4] + 8);
  }
  lVar16 = 0;
  if (lVar13 != 0) {
    lVar16 = *(long *)(lVar13 + 8);
  }
  if ((0 < (int)uVar25) && (iVar24 = **(int **)(param_1[1] + 8), 0 < iVar24)) {
    uVar12 = 0;
    if ((long)(int)uVar25 != 0) {
      uVar12 = lVar18 / (long)(int)uVar25;
    }
    uVar15 = uVar12 & 0xffffffff;
    lVar19 = (long)(int)uVar12;
    lVar13 = 0;
    uVar3 = **(undefined4 **)(param_1[2] + 8);
    uVar4 = **(undefined4 **)(param_1[3] + 8);
    uVar17 = 0;
    puVar11 = (undefined8 *)(lVar16 + 0x10);
    lVar18 = uVar15 - (uVar12 & 3);
    uVar30 = CONCAT44(uVar4,uVar4);
    do {
      if (0 < (int)uVar12) {
        iVar26 = 0;
        do {
          if ((uVar15 < 4) ||
             ((puVar8 < (undefined4 *)(lVar16 + (uVar15 + lVar19 * uVar17) * 8) &&
              ((undefined4 *)(lVar16 + lVar19 * uVar17 * 8) < puVar8 + uVar15)))) {
            puVar20 = puVar8;
            lVar21 = 0;
LAB_0032b054:
            lVar22 = uVar15 - lVar21;
            piVar9 = (int *)(lVar16 + (lVar13 + lVar21) * 8);
            do {
              uVar1 = uVar3;
              if (iVar26 != *piVar9) {
                uVar1 = uVar4;
              }
              lVar22 = lVar22 + -1;
              puVar8 = puVar20 + 1;
              *puVar20 = uVar1;
              piVar9 = piVar9 + 2;
              puVar20 = puVar8;
            } while (lVar22 != 0);
          }
          else {
            puVar20 = puVar8 + lVar18;
            puVar10 = (ulong *)(puVar8 + 2);
            lVar21 = lVar18;
            puVar23 = puVar11;
            do {
              puVar5 = puVar23 + -2;
              puVar6 = puVar23 + -1;
              uVar35 = puVar23[1];
              uVar34 = *puVar23;
              lVar21 = lVar21 + -4;
              puVar23 = puVar23 + 4;
              puVar10[-1] = uVar30 ^ (uVar30 ^ CONCAT44(uVar3,uVar3)) &
                                     CONCAT44(-(uint)(iVar26 == (int)*puVar6),
                                              -(uint)(iVar26 == (int)*puVar5));
              *puVar10 = uVar30 ^ (uVar30 ^ CONCAT44(uVar3,uVar3)) &
                                  CONCAT44(-(uint)(iVar26 == (int)uVar35),
                                           -(uint)(iVar26 == (int)uVar34));
              puVar10 = puVar10 + 2;
            } while (lVar21 != 0);
            puVar8 = puVar20;
            lVar21 = lVar18;
            if ((uVar12 & 3) != 0) goto LAB_0032b054;
          }
          iVar26 = iVar26 + 1;
        } while (iVar26 != iVar24);
      }
      uVar17 = uVar17 + 1;
      puVar11 = puVar11 + lVar19;
      lVar13 = lVar13 + lVar19;
    } while (uVar17 != uVar25);
  }
  return;
}

