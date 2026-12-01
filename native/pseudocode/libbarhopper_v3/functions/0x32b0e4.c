// rea decompile_all
// name: FUN_0032b0e4
// address: 0x32b0e4
// body: available
// range: 0x32b0e4-0x32b37b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032b0e4(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  uint *puVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  
  uVar23 = *(uint *)(param_1 + 5);
  uVar11 = (ulong)uVar23;
  if ((int)uVar23 < 1) {
    uVar23 = 1;
  }
  else {
    if (uVar23 < 8) {
      uVar14 = 0;
      uVar23 = 1;
LAB_0032b164:
      piVar10 = (int *)(*(long *)(*param_1 + 0x10) + uVar14 * 4);
      lVar12 = uVar11 - uVar14;
      do {
        piVar10 = piVar10 + 1;
        lVar12 = lVar12 + -1;
        uVar23 = *piVar10 * uVar23;
      } while (lVar12 != 0);
    }
    else {
      uVar14 = uVar11 & 0xfffffff8;
      piVar10 = (int *)(*(long *)(*param_1 + 0x10) + 0x14);
      iVar22 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      iVar30 = 1;
      uVar16 = uVar14;
      do {
        piVar9 = piVar10 + -4;
        piVar4 = piVar10 + -2;
        iVar5 = *piVar10;
        piVar6 = piVar10 + 1;
        piVar7 = piVar10 + 2;
        piVar8 = piVar10 + 3;
        uVar16 = uVar16 - 8;
        piVar10 = piVar10 + 8;
        iVar22 = (int)*(undefined8 *)piVar9 * iVar22;
        iVar24 = (int)((ulong)*(undefined8 *)piVar9 >> 0x20) * iVar24;
        iVar25 = (int)*(undefined8 *)piVar4 * iVar25;
        iVar26 = (int)((ulong)*(undefined8 *)piVar4 >> 0x20) * iVar26;
        iVar27 = iVar5 * iVar27;
        iVar28 = *piVar6 * iVar28;
        iVar29 = *piVar7 * iVar29;
        iVar30 = *piVar8 * iVar30;
      } while (uVar16 != 0);
      uVar23 = iVar27 * iVar22 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
      if (uVar14 != uVar11) goto LAB_0032b164;
    }
    if (uVar23 == 0) {
      return;
    }
  }
  lVar12 = *param_1;
  puVar13 = *(uint **)(lVar12 + 0x10);
  uVar2 = *puVar13;
  uVar11 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    lVar17 = 1;
  }
  else {
    if (uVar2 == 1) {
      uVar14 = 0;
      lVar17 = 1;
    }
    else {
      uVar14 = uVar11 & 0xfffffffe;
      lVar15 = 1;
      lVar17 = 1;
      uVar16 = uVar14;
      puVar19 = puVar13;
      do {
        uVar16 = uVar16 - 2;
        lVar15 = lVar15 * (int)puVar19[1];
        lVar17 = lVar17 * (int)puVar19[2];
        puVar19 = puVar19 + 2;
      } while (uVar16 != 0);
      lVar17 = lVar17 * lVar15;
      if (uVar14 == uVar11) goto LAB_0032b208;
    }
    puVar13 = puVar13 + uVar14;
    lVar15 = uVar11 - uVar14;
    do {
      puVar13 = puVar13 + 1;
      lVar15 = lVar15 + -1;
      lVar17 = lVar17 * (int)*puVar13;
    } while (lVar15 != 0);
  }
LAB_0032b208:
  if (param_1[4] == 0) {
    puVar13 = (uint *)0x0;
  }
  else {
    puVar13 = *(uint **)(param_1[4] + 8);
  }
  lVar15 = 0;
  if (lVar12 != 0) {
    lVar15 = *(long *)(lVar12 + 8);
  }
  if ((0 < (int)uVar23) && (iVar22 = **(int **)(param_1[1] + 8), 0 < iVar22)) {
    uVar11 = 0;
    if ((long)(int)uVar23 != 0) {
      uVar11 = lVar17 / (long)(int)uVar23;
    }
    uVar14 = uVar11 & 0xffffffff;
    lVar18 = (long)(int)uVar11;
    lVar12 = 0;
    uVar2 = **(uint **)(param_1[2] + 8);
    uVar3 = **(uint **)(param_1[3] + 8);
    uVar16 = 0;
    piVar10 = (int *)(lVar15 + 0x10);
    lVar17 = uVar14 - (uVar11 & 7);
    do {
      if (0 < (int)uVar11) {
        iVar24 = 0;
        do {
          if ((uVar14 < 8) ||
             ((puVar13 < (uint *)(lVar15 + (uVar14 + lVar18 * uVar16) * 4) &&
              ((uint *)(lVar15 + lVar18 * uVar16 * 4) < puVar13 + uVar14)))) {
            puVar19 = puVar13;
            lVar20 = 0;
LAB_0032b2f4:
            lVar21 = uVar14 - lVar20;
            piVar9 = (int *)(lVar15 + (lVar12 + lVar20) * 4);
            do {
              uVar1 = uVar2;
              if (*piVar9 != iVar24) {
                uVar1 = uVar3;
              }
              lVar21 = lVar21 + -1;
              puVar13 = puVar19 + 1;
              *puVar19 = uVar1;
              piVar9 = piVar9 + 1;
              puVar19 = puVar13;
            } while (lVar21 != 0);
          }
          else {
            puVar19 = puVar13 + lVar17;
            puVar13 = puVar13 + 4;
            lVar20 = lVar17;
            piVar9 = piVar10;
            do {
              iVar25 = piVar9[-4];
              iVar26 = piVar9[-3];
              piVar4 = piVar9 + -2;
              iVar27 = piVar9[-1];
              iVar28 = *piVar9;
              iVar29 = piVar9[1];
              iVar30 = piVar9[2];
              iVar5 = piVar9[3];
              lVar20 = lVar20 + -8;
              piVar9 = piVar9 + 8;
              puVar13[-2] = uVar3 ^ (uVar3 ^ uVar2) & -(uint)(*piVar4 == iVar24);
              puVar13[-1] = uVar3 ^ (uVar3 ^ uVar2) & -(uint)(iVar27 == iVar24);
              puVar13[-4] = uVar3 ^ (uVar3 ^ uVar2) & -(uint)(iVar25 == iVar24);
              puVar13[-3] = uVar3 ^ (uVar3 ^ uVar2) & -(uint)(iVar26 == iVar24);
              puVar13[2] = uVar3 ^ (uVar3 ^ uVar2) & -(uint)(iVar30 == iVar24);
              puVar13[3] = uVar3 ^ (uVar3 ^ uVar2) & -(uint)(iVar5 == iVar24);
              *puVar13 = uVar3 ^ (uVar3 ^ uVar2) & -(uint)(iVar28 == iVar24);
              puVar13[1] = uVar3 ^ (uVar3 ^ uVar2) & -(uint)(iVar29 == iVar24);
              puVar13 = puVar13 + 8;
            } while (lVar20 != 0);
            puVar13 = puVar19;
            lVar20 = lVar17;
            if ((uVar11 & 7) != 0) goto LAB_0032b2f4;
          }
          iVar24 = iVar24 + 1;
        } while (iVar24 != iVar22);
      }
      uVar16 = uVar16 + 1;
      piVar10 = piVar10 + lVar18;
      lVar12 = lVar12 + lVar18;
    } while (uVar16 != uVar23);
  }
  return;
}

