// rea decompile_all
// name: FUN_0032a91c
// address: 0x32a91c
// body: available
// range: 0x32a91c-0x32abb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032a91c(long *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  ulong *puVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  uint *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined4 uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  undefined8 uVar32;
  ulong uVar33;
  undefined4 uVar34;
  undefined8 uVar35;
  
  uVar22 = *(uint *)(param_1 + 5);
  uVar12 = (ulong)uVar22;
  if ((int)uVar22 < 1) {
    uVar22 = 1;
  }
  else {
    if (uVar22 < 8) {
      uVar15 = 0;
      uVar22 = 1;
LAB_0032a998:
      piVar6 = (int *)(*(long *)(*param_1 + 0x10) + uVar15 * 4);
      lVar13 = uVar12 - uVar15;
      do {
        piVar6 = piVar6 + 1;
        lVar13 = lVar13 + -1;
        uVar22 = *piVar6 * uVar22;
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
        puVar20 = puVar11 + -2;
        puVar2 = puVar11 + -1;
        puVar3 = puVar11 + 1;
        uVar32 = *puVar11;
        uVar17 = uVar17 - 8;
        puVar11 = puVar11 + 4;
        iVar21 = (int)*puVar20 * iVar21;
        iVar24 = (int)((ulong)*puVar20 >> 0x20) * iVar24;
        iVar25 = (int)*puVar2 * iVar25;
        iVar26 = (int)((ulong)*puVar2 >> 0x20) * iVar26;
        iVar27 = (int)uVar32 * iVar27;
        iVar29 = (int)((ulong)uVar32 >> 0x20) * iVar29;
        iVar30 = (int)*puVar3 * iVar30;
        iVar31 = (int)((ulong)*puVar3 >> 0x20) * iVar31;
      } while (uVar17 != 0);
      uVar22 = iVar27 * iVar21 * iVar30 * iVar25 * iVar29 * iVar24 * iVar31 * iVar26;
      if (uVar15 != uVar12) goto LAB_0032a998;
    }
    if (uVar22 == 0) {
      return;
    }
  }
  lVar13 = *param_1;
  puVar14 = *(uint **)(lVar13 + 0x10);
  uVar1 = *puVar14;
  uVar12 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    lVar18 = 1;
  }
  else {
    if (uVar1 == 1) {
      uVar15 = 0;
      lVar18 = 1;
    }
    else {
      uVar15 = uVar12 & 0xfffffffe;
      lVar16 = 1;
      lVar18 = 1;
      uVar17 = uVar15;
      puVar4 = puVar14;
      do {
        uVar17 = uVar17 - 2;
        lVar16 = lVar16 * (int)puVar4[1];
        lVar18 = lVar18 * (int)puVar4[2];
        puVar4 = puVar4 + 2;
      } while (uVar17 != 0);
      lVar18 = lVar18 * lVar16;
      if (uVar15 == uVar12) goto LAB_0032aa3c;
    }
    puVar14 = puVar14 + uVar15;
    lVar16 = uVar12 - uVar15;
    do {
      puVar14 = puVar14 + 1;
      lVar16 = lVar16 + -1;
      lVar18 = lVar18 * (int)*puVar14;
    } while (lVar16 != 0);
  }
LAB_0032aa3c:
  if (param_1[4] == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = *(undefined4 **)(param_1[4] + 8);
  }
  lVar16 = 0;
  if (lVar13 != 0) {
    lVar16 = *(long *)(lVar13 + 8);
  }
  if ((0 < (int)uVar22) && (iVar21 = **(int **)(param_1[1] + 8), 0 < iVar21)) {
    uVar12 = 0;
    if ((long)(int)uVar22 != 0) {
      uVar12 = lVar18 / (long)(int)uVar22;
    }
    uVar15 = uVar12 & 0xffffffff;
    lVar19 = (long)(int)uVar12;
    lVar13 = 0;
    uVar23 = **(undefined4 **)(param_1[2] + 8);
    uVar28 = **(undefined4 **)(param_1[3] + 8);
    uVar17 = 0;
    puVar11 = (undefined8 *)(lVar16 + 0x10);
    lVar18 = uVar15 - (uVar12 & 3);
    uVar33 = CONCAT44(uVar28,uVar28);
    do {
      if (0 < (int)uVar12) {
        iVar24 = 0;
        do {
          if ((uVar15 < 4) ||
             ((puVar5 < (undefined4 *)(lVar16 + (uVar15 + lVar19 * uVar17) * 8) &&
              ((undefined4 *)(lVar16 + lVar19 * uVar17 * 8) < puVar5 + uVar15)))) {
            puVar8 = puVar5;
            lVar9 = 0;
LAB_0032ab28:
            lVar10 = uVar15 - lVar9;
            piVar6 = (int *)(lVar16 + (lVar13 + lVar9) * 8);
            do {
              uVar34 = uVar23;
              if (iVar24 != *piVar6) {
                uVar34 = uVar28;
              }
              lVar10 = lVar10 + -1;
              puVar5 = puVar8 + 1;
              *puVar8 = uVar34;
              piVar6 = piVar6 + 2;
              puVar8 = puVar5;
            } while (lVar10 != 0);
          }
          else {
            puVar8 = puVar5 + lVar18;
            puVar7 = (ulong *)(puVar5 + 2);
            lVar9 = lVar18;
            puVar20 = puVar11;
            do {
              puVar2 = puVar20 + -2;
              puVar3 = puVar20 + -1;
              uVar35 = puVar20[1];
              uVar32 = *puVar20;
              lVar9 = lVar9 + -4;
              puVar20 = puVar20 + 4;
              puVar7[-1] = uVar33 ^ (uVar33 ^ CONCAT44(uVar23,uVar23)) &
                                    CONCAT44(-(uint)(iVar24 == (int)*puVar3),
                                             -(uint)(iVar24 == (int)*puVar2));
              *puVar7 = uVar33 ^ (uVar33 ^ CONCAT44(uVar23,uVar23)) &
                                 CONCAT44(-(uint)(iVar24 == (int)uVar35),
                                          -(uint)(iVar24 == (int)uVar32));
              puVar7 = puVar7 + 2;
            } while (lVar9 != 0);
            puVar5 = puVar8;
            lVar9 = lVar18;
            if ((uVar12 & 3) != 0) goto LAB_0032ab28;
          }
          iVar24 = iVar24 + 1;
        } while (iVar24 != iVar21);
      }
      uVar17 = uVar17 + 1;
      puVar11 = puVar11 + lVar19;
      lVar13 = lVar13 + lVar19;
    } while (uVar17 != uVar22);
  }
  return;
}

