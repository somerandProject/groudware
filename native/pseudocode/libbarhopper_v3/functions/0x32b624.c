// rea decompile_all
// name: FUN_0032b624
// address: 0x32b624
// body: available
// range: 0x32b624-0x32b8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032b624(long *param_1)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint *puVar8;
  undefined1 (*pauVar9) [16];
  undefined8 uVar10;
  undefined8 *puVar11;
  int *piVar12;
  undefined1 (*pauVar13) [16];
  ulong uVar14;
  long lVar15;
  uint *puVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long lVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  long lVar25;
  long lVar26;
  undefined8 *puVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  undefined4 uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined4 uVar35;
  int iVar36;
  undefined4 uVar37;
  int iVar38;
  int iVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined8 uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  
  uVar29 = *(uint *)(param_1 + 5);
  uVar14 = (ulong)uVar29;
  if ((int)uVar29 < 1) {
    uVar29 = 1;
  }
  else {
    if (uVar29 < 8) {
      uVar17 = 0;
      uVar29 = 1;
LAB_0032b6a4:
      piVar12 = (int *)(*(long *)(*param_1 + 0x10) + uVar17 * 4);
      lVar15 = uVar14 - uVar17;
      do {
        piVar12 = piVar12 + 1;
        lVar15 = lVar15 + -1;
        uVar29 = *piVar12 * uVar29;
      } while (lVar15 != 0);
    }
    else {
      uVar17 = uVar14 & 0xfffffff8;
      pauVar13 = (undefined1 (*) [16])(*(long *)(*param_1 + 0x10) + 0x14);
      iVar28 = 1;
      iVar30 = 1;
      iVar32 = 1;
      iVar33 = 1;
      iVar34 = 1;
      iVar36 = 1;
      iVar38 = 1;
      iVar39 = 1;
      uVar19 = uVar17;
      do {
        pauVar1 = pauVar13 + -1;
        pauVar9 = pauVar13 + -1;
        auVar4 = *pauVar13;
        uVar19 = uVar19 - 8;
        pauVar13 = pauVar13 + 2;
        iVar28 = (int)*(undefined8 *)*pauVar1 * iVar28;
        iVar30 = (int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * iVar30;
        iVar32 = (int)*(undefined8 *)(*pauVar9 + 8) * iVar32;
        iVar33 = (int)((ulong)*(undefined8 *)(*pauVar9 + 8) >> 0x20) * iVar33;
        iVar34 = auVar4._0_4_ * iVar34;
        iVar36 = auVar4._4_4_ * iVar36;
        iVar38 = auVar4._8_4_ * iVar38;
        iVar39 = auVar4._12_4_ * iVar39;
      } while (uVar19 != 0);
      uVar29 = iVar34 * iVar28 * iVar38 * iVar32 * iVar36 * iVar30 * iVar39 * iVar33;
      if (uVar17 != uVar14) goto LAB_0032b6a4;
    }
    if (uVar29 == 0) {
      return;
    }
  }
  lVar15 = *param_1;
  puVar16 = *(uint **)(lVar15 + 0x10);
  uVar3 = *puVar16;
  uVar14 = (ulong)uVar3;
  if ((int)uVar3 < 1) {
    lVar21 = 1;
  }
  else {
    if (uVar3 == 1) {
      uVar17 = 0;
      lVar21 = 1;
    }
    else {
      uVar17 = uVar14 & 0xfffffffe;
      lVar18 = 1;
      lVar21 = 1;
      uVar19 = uVar17;
      puVar8 = puVar16;
      do {
        uVar19 = uVar19 - 2;
        lVar18 = lVar18 * (int)puVar8[1];
        lVar21 = lVar21 * (int)puVar8[2];
        puVar8 = puVar8 + 2;
      } while (uVar19 != 0);
      lVar21 = lVar21 * lVar18;
      if (uVar17 == uVar14) goto LAB_0032b748;
    }
    puVar16 = puVar16 + uVar17;
    lVar18 = uVar14 - uVar17;
    do {
      puVar16 = puVar16 + 1;
      lVar18 = lVar18 + -1;
      lVar21 = lVar21 * (int)*puVar16;
    } while (lVar18 != 0);
  }
LAB_0032b748:
  if (param_1[4] == 0) {
    puVar11 = (undefined8 *)0x0;
  }
  else {
    puVar11 = *(undefined8 **)(param_1[4] + 8);
  }
  lVar18 = 0;
  if (lVar15 != 0) {
    lVar18 = *(long *)(lVar15 + 8);
  }
  if ((0 < (int)uVar29) && (iVar28 = **(int **)(param_1[1] + 8), 0 < iVar28)) {
    uVar14 = 0;
    if ((long)(int)uVar29 != 0) {
      uVar14 = lVar21 / (long)(int)uVar29;
    }
    uVar17 = uVar14 & 0xffffffff;
    lVar22 = (long)(int)uVar14;
    lVar15 = 0;
    uVar23 = **(undefined8 **)(param_1[2] + 8);
    uVar10 = **(undefined8 **)(param_1[3] + 8);
    uVar19 = 0;
    puVar20 = (undefined8 *)(lVar18 + 8);
    lVar21 = uVar17 - (uVar14 & 3);
    uVar31 = (undefined4)((ulong)uVar23 >> 0x20);
    uVar35 = (undefined4)uVar10;
    uVar37 = (undefined4)((ulong)uVar10 >> 0x20);
    do {
      if (0 < (int)uVar14) {
        iVar30 = 0;
        do {
          if ((uVar17 < 4) ||
             ((puVar11 < (undefined8 *)(lVar18 + (uVar17 + lVar22 * uVar19) * 4) &&
              ((undefined8 *)(lVar18 + lVar22 * uVar19 * 4) < puVar11 + uVar17)))) {
            puVar24 = puVar11;
            lVar25 = 0;
LAB_0032b834:
            lVar26 = uVar17 - lVar25;
            piVar12 = (int *)(lVar18 + (lVar15 + lVar25) * 4);
            do {
              uVar42 = uVar23;
              if (*piVar12 != iVar30) {
                uVar42 = uVar10;
              }
              lVar26 = lVar26 + -1;
              puVar11 = puVar24 + 1;
              *puVar24 = uVar42;
              piVar12 = piVar12 + 1;
              puVar24 = puVar11;
            } while (lVar26 != 0);
          }
          else {
            puVar24 = puVar11 + lVar21;
            puVar11 = puVar11 + 2;
            lVar25 = lVar21;
            puVar27 = puVar20;
            do {
              puVar2 = puVar27 + -1;
              uVar42 = *puVar27;
              lVar25 = lVar25 + -4;
              puVar27 = puVar27 + 2;
              auVar40._0_8_ = (long)(int)-(uint)((int)*puVar2 == iVar30);
              auVar40._8_8_ = (long)(int)-(uint)((int)((ulong)*puVar2 >> 0x20) == iVar30);
              auVar43._0_8_ = (long)(int)-(uint)((int)uVar42 == iVar30);
              auVar43._8_8_ = (long)(int)-(uint)((int)((ulong)uVar42 >> 0x20) == iVar30);
              auVar4._8_4_ = (int)uVar23;
              auVar4._0_8_ = uVar23;
              auVar4._12_4_ = uVar31;
              auVar6._8_4_ = uVar35;
              auVar6._0_8_ = uVar10;
              auVar6._12_4_ = uVar37;
              auVar41._8_4_ = uVar35;
              auVar41._0_8_ = uVar10;
              auVar41._12_4_ = uVar37;
              auVar41 = auVar41 ^ (auVar6 ^ auVar4) & auVar40;
              auVar5._8_4_ = (int)uVar23;
              auVar5._0_8_ = uVar23;
              auVar5._12_4_ = uVar31;
              auVar7._8_4_ = uVar35;
              auVar7._0_8_ = uVar10;
              auVar7._12_4_ = uVar37;
              auVar44._8_4_ = uVar35;
              auVar44._0_8_ = uVar10;
              auVar44._12_4_ = uVar37;
              auVar44 = auVar44 ^ (auVar7 ^ auVar5) & auVar43;
              puVar11[-1] = auVar41._8_8_;
              puVar11[-2] = auVar41._0_8_;
              puVar11[1] = auVar44._8_8_;
              *puVar11 = auVar44._0_8_;
              puVar11 = puVar11 + 4;
            } while (lVar25 != 0);
            puVar11 = puVar24;
            lVar25 = lVar21;
            if ((uVar14 & 3) != 0) goto LAB_0032b834;
          }
          iVar30 = iVar30 + 1;
        } while (iVar30 != iVar28);
      }
      uVar19 = uVar19 + 1;
      puVar20 = (undefined8 *)((long)puVar20 + lVar22 * 4);
      lVar15 = lVar15 + lVar22;
    } while (uVar19 != uVar29);
  }
  return;
}

