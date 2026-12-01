// rea decompile_all
// name: FUN_0032abb4
// address: 0x32abb4
// body: available
// range: 0x32abb4-0x32ae43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032abb4(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  
  uVar22 = *(uint *)(param_1 + 5);
  uVar12 = (ulong)uVar22;
  if ((int)uVar22 < 1) {
    uVar22 = 1;
  }
  else {
    if (uVar22 < 8) {
      uVar15 = 0;
      uVar22 = 1;
LAB_0032ac30:
      piVar18 = (int *)(*(long *)(*param_1 + 0x10) + uVar15 * 4);
      lVar13 = uVar12 - uVar15;
      do {
        piVar18 = piVar18 + 1;
        lVar13 = lVar13 + -1;
        uVar22 = *piVar18 * uVar22;
      } while (lVar13 != 0);
    }
    else {
      uVar15 = uVar12 & 0xfffffff8;
      puVar11 = (undefined8 *)(*(long *)(*param_1 + 0x10) + 0x14);
      iVar21 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar29 = 1;
      iVar30 = 1;
      iVar31 = 1;
      uVar17 = uVar15;
      do {
        puVar1 = puVar11 + -2;
        puVar2 = puVar11 + -1;
        puVar3 = puVar11 + 1;
        uVar4 = *puVar11;
        uVar17 = uVar17 - 8;
        puVar11 = puVar11 + 4;
        iVar21 = (int)*puVar1 * iVar21;
        iVar24 = (int)((ulong)*puVar1 >> 0x20) * iVar24;
        iVar25 = (int)*puVar2 * iVar25;
        iVar26 = (int)((ulong)*puVar2 >> 0x20) * iVar26;
        iVar27 = (int)uVar4 * iVar27;
        iVar29 = (int)((ulong)uVar4 >> 0x20) * iVar29;
        iVar30 = (int)*puVar3 * iVar30;
        iVar31 = (int)((ulong)*puVar3 >> 0x20) * iVar31;
      } while (uVar17 != 0);
      uVar22 = iVar27 * iVar21 * iVar30 * iVar25 * iVar29 * iVar24 * iVar31 * iVar26;
      if (uVar15 != uVar12) goto LAB_0032ac30;
    }
    if (uVar22 == 0) {
      return;
    }
  }
  lVar13 = *param_1;
  puVar14 = *(uint **)(lVar13 + 0x10);
  uVar23 = *puVar14;
  uVar12 = (ulong)uVar23;
  if ((int)uVar23 < 1) {
    lVar19 = 1;
  }
  else {
    if (uVar23 == 1) {
      uVar15 = 0;
      lVar19 = 1;
    }
    else {
      uVar15 = uVar12 & 0xfffffffe;
      lVar16 = 1;
      lVar19 = 1;
      uVar17 = uVar15;
      puVar8 = puVar14;
      do {
        uVar17 = uVar17 - 2;
        lVar16 = lVar16 * (int)puVar8[1];
        lVar19 = lVar19 * (int)puVar8[2];
        puVar8 = puVar8 + 2;
      } while (uVar17 != 0);
      lVar19 = lVar19 * lVar16;
      if (uVar15 == uVar12) goto LAB_0032acd4;
    }
    puVar14 = puVar14 + uVar15;
    lVar16 = uVar12 - uVar15;
    do {
      puVar14 = puVar14 + 1;
      lVar16 = lVar16 + -1;
      lVar19 = lVar19 * (int)*puVar14;
    } while (lVar16 != 0);
  }
LAB_0032acd4:
  if (param_1[4] == 0) {
    puVar14 = (uint *)0x0;
  }
  else {
    puVar14 = *(uint **)(param_1[4] + 8);
  }
  lVar16 = 0;
  if (lVar13 != 0) {
    lVar16 = *(long *)(lVar13 + 8);
  }
  if ((0 < (int)uVar22) && (iVar21 = **(int **)(param_1[1] + 8), 0 < iVar21)) {
    uVar12 = 0;
    if ((long)(int)uVar22 != 0) {
      uVar12 = lVar19 / (long)(int)uVar22;
    }
    uVar15 = uVar12 & 0xffffffff;
    lVar20 = (long)(int)uVar12;
    lVar13 = 0;
    uVar23 = **(uint **)(param_1[2] + 8);
    uVar28 = **(uint **)(param_1[3] + 8);
    uVar17 = 0;
    piVar18 = (int *)(lVar16 + 0x10);
    lVar19 = uVar15 - (uVar12 & 7);
    do {
      if (0 < (int)uVar12) {
        iVar24 = 0;
        do {
          if ((uVar15 < 8) ||
             ((puVar14 < (uint *)(lVar16 + (uVar15 + lVar20 * uVar17) * 4) &&
              ((uint *)(lVar16 + lVar20 * uVar17 * 4) < puVar14 + uVar15)))) {
            puVar8 = puVar14;
            lVar9 = 0;
LAB_0032adc0:
            lVar10 = uVar15 - lVar9;
            piVar7 = (int *)(lVar16 + (lVar13 + lVar9) * 4);
            do {
              uVar32 = uVar23;
              if (*piVar7 != iVar24) {
                uVar32 = uVar28;
              }
              lVar10 = lVar10 + -1;
              puVar14 = puVar8 + 1;
              *puVar8 = uVar32;
              piVar7 = piVar7 + 1;
              puVar8 = puVar14;
            } while (lVar10 != 0);
          }
          else {
            puVar8 = puVar14 + lVar19;
            puVar14 = puVar14 + 4;
            lVar9 = lVar19;
            piVar7 = piVar18;
            do {
              iVar25 = piVar7[-4];
              iVar26 = piVar7[-3];
              piVar5 = piVar7 + -2;
              iVar27 = piVar7[-1];
              iVar29 = *piVar7;
              iVar30 = piVar7[1];
              iVar31 = piVar7[2];
              iVar6 = piVar7[3];
              lVar9 = lVar9 + -8;
              piVar7 = piVar7 + 8;
              puVar14[-2] = uVar28 ^ (uVar28 ^ uVar23) & -(uint)(*piVar5 == iVar24);
              puVar14[-1] = uVar28 ^ (uVar28 ^ uVar23) & -(uint)(iVar27 == iVar24);
              puVar14[-4] = uVar28 ^ (uVar28 ^ uVar23) & -(uint)(iVar25 == iVar24);
              puVar14[-3] = uVar28 ^ (uVar28 ^ uVar23) & -(uint)(iVar26 == iVar24);
              puVar14[2] = uVar28 ^ (uVar28 ^ uVar23) & -(uint)(iVar31 == iVar24);
              puVar14[3] = uVar28 ^ (uVar28 ^ uVar23) & -(uint)(iVar6 == iVar24);
              *puVar14 = uVar28 ^ (uVar28 ^ uVar23) & -(uint)(iVar29 == iVar24);
              puVar14[1] = uVar28 ^ (uVar28 ^ uVar23) & -(uint)(iVar30 == iVar24);
              puVar14 = puVar14 + 8;
            } while (lVar9 != 0);
            puVar14 = puVar8;
            lVar9 = lVar19;
            if ((uVar12 & 7) != 0) goto LAB_0032adc0;
          }
          iVar24 = iVar24 + 1;
        } while (iVar24 != iVar21);
      }
      uVar17 = uVar17 + 1;
      piVar18 = piVar18 + lVar20;
      lVar13 = lVar13 + lVar20;
    } while (uVar17 != uVar22);
  }
  return;
}

