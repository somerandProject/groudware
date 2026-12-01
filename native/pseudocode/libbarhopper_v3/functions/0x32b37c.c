// rea decompile_all
// name: FUN_0032b37c
// address: 0x32b37c
// body: available
// range: 0x32b37c-0x32b623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032b37c(long *param_1)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  undefined1 (*pauVar12) [16];
  undefined8 uVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined1 (*pauVar16) [16];
  ulong uVar17;
  long lVar18;
  uint *puVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  int *piVar23;
  long lVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 *puVar27;
  long lVar28;
  long lVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  undefined4 uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  undefined4 uVar37;
  int iVar38;
  undefined4 uVar39;
  int iVar40;
  int iVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  
  uVar31 = *(uint *)(param_1 + 5);
  uVar17 = (ulong)uVar31;
  if ((int)uVar31 < 1) {
    uVar31 = 1;
  }
  else {
    if (uVar31 < 8) {
      uVar20 = 0;
      uVar31 = 1;
LAB_0032b3fc:
      piVar23 = (int *)(*(long *)(*param_1 + 0x10) + uVar20 * 4);
      lVar18 = uVar17 - uVar20;
      do {
        piVar23 = piVar23 + 1;
        lVar18 = lVar18 + -1;
        uVar31 = *piVar23 * uVar31;
      } while (lVar18 != 0);
    }
    else {
      uVar20 = uVar17 & 0xfffffff8;
      pauVar16 = (undefined1 (*) [16])(*(long *)(*param_1 + 0x10) + 0x14);
      iVar30 = 1;
      iVar32 = 1;
      iVar34 = 1;
      iVar35 = 1;
      iVar36 = 1;
      iVar38 = 1;
      iVar40 = 1;
      iVar41 = 1;
      uVar22 = uVar20;
      do {
        pauVar1 = pauVar16 + -1;
        pauVar12 = pauVar16 + -1;
        auVar5 = *pauVar16;
        uVar22 = uVar22 - 8;
        pauVar16 = pauVar16 + 2;
        iVar30 = (int)*(undefined8 *)*pauVar1 * iVar30;
        iVar32 = (int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) * iVar32;
        iVar34 = (int)*(undefined8 *)(*pauVar12 + 8) * iVar34;
        iVar35 = (int)((ulong)*(undefined8 *)(*pauVar12 + 8) >> 0x20) * iVar35;
        iVar36 = auVar5._0_4_ * iVar36;
        iVar38 = auVar5._4_4_ * iVar38;
        iVar40 = auVar5._8_4_ * iVar40;
        iVar41 = auVar5._12_4_ * iVar41;
      } while (uVar22 != 0);
      uVar31 = iVar36 * iVar30 * iVar40 * iVar34 * iVar38 * iVar32 * iVar41 * iVar35;
      if (uVar20 != uVar17) goto LAB_0032b3fc;
    }
    if (uVar31 == 0) {
      return;
    }
  }
  lVar18 = *param_1;
  puVar19 = *(uint **)(lVar18 + 0x10);
  uVar4 = *puVar19;
  uVar17 = (ulong)uVar4;
  if ((int)uVar4 < 1) {
    lVar24 = 1;
  }
  else {
    if (uVar4 == 1) {
      uVar20 = 0;
      lVar24 = 1;
    }
    else {
      uVar20 = uVar17 & 0xfffffffe;
      lVar21 = 1;
      lVar24 = 1;
      uVar22 = uVar20;
      puVar9 = puVar19;
      do {
        uVar22 = uVar22 - 2;
        lVar21 = lVar21 * (int)puVar9[1];
        lVar24 = lVar24 * (int)puVar9[2];
        puVar9 = puVar9 + 2;
      } while (uVar22 != 0);
      lVar24 = lVar24 * lVar21;
      if (uVar20 == uVar17) goto LAB_0032b4a0;
    }
    puVar19 = puVar19 + uVar20;
    lVar21 = uVar17 - uVar20;
    do {
      puVar19 = puVar19 + 1;
      lVar21 = lVar21 + -1;
      lVar24 = lVar24 * (int)*puVar19;
    } while (lVar21 != 0);
  }
LAB_0032b4a0:
  if (param_1[4] == 0) {
    puVar14 = (undefined8 *)0x0;
  }
  else {
    puVar14 = *(undefined8 **)(param_1[4] + 8);
  }
  lVar21 = 0;
  if (lVar18 != 0) {
    lVar21 = *(long *)(lVar18 + 8);
  }
  if ((0 < (int)uVar31) && (iVar30 = **(int **)(param_1[1] + 8), 0 < iVar30)) {
    uVar17 = 0;
    if ((long)(int)uVar31 != 0) {
      uVar17 = lVar24 / (long)(int)uVar31;
    }
    uVar20 = uVar17 & 0xffffffff;
    lVar25 = (long)(int)uVar17;
    lVar18 = 0;
    uVar26 = **(undefined8 **)(param_1[2] + 8);
    uVar13 = **(undefined8 **)(param_1[3] + 8);
    uVar22 = 0;
    piVar23 = (int *)(lVar21 + 0x10);
    lVar24 = uVar20 - (uVar17 & 3);
    uVar33 = (undefined4)((ulong)uVar26 >> 0x20);
    uVar37 = (undefined4)uVar13;
    uVar39 = (undefined4)((ulong)uVar13 >> 0x20);
    do {
      if (0 < (int)uVar17) {
        iVar32 = 0;
        do {
          if ((uVar20 < 4) ||
             ((puVar14 < (undefined8 *)(lVar21 + (uVar20 + lVar25 * uVar22) * 8) &&
              ((undefined8 *)(lVar21 + lVar25 * uVar22 * 8) < puVar14 + uVar20)))) {
            puVar27 = puVar14;
            lVar28 = 0;
LAB_0032b58c:
            lVar29 = uVar20 - lVar28;
            piVar15 = (int *)(lVar21 + (lVar18 + lVar28) * 8);
            do {
              uVar3 = uVar26;
              if (iVar32 != *piVar15) {
                uVar3 = uVar13;
              }
              lVar29 = lVar29 + -1;
              puVar14 = puVar27 + 1;
              *puVar27 = uVar3;
              piVar15 = piVar15 + 2;
              puVar27 = puVar14;
            } while (lVar29 != 0);
          }
          else {
            puVar27 = puVar14 + lVar24;
            puVar14 = puVar14 + 2;
            lVar28 = lVar24;
            piVar15 = piVar23;
            do {
              piVar2 = piVar15 + -4;
              piVar10 = piVar15 + -2;
              iVar34 = *piVar15;
              piVar11 = piVar15 + 2;
              lVar28 = lVar28 + -4;
              piVar15 = piVar15 + 8;
              auVar42._0_8_ = (long)(int)-(uint)(iVar32 == *piVar2);
              auVar42._8_8_ = (long)(int)-(uint)(iVar32 == *piVar10);
              auVar44._0_8_ = (long)(int)-(uint)(iVar32 == iVar34);
              auVar44._8_8_ = (long)(int)-(uint)(iVar32 == *piVar11);
              auVar5._8_4_ = (int)uVar26;
              auVar5._0_8_ = uVar26;
              auVar5._12_4_ = uVar33;
              auVar7._8_4_ = uVar37;
              auVar7._0_8_ = uVar13;
              auVar7._12_4_ = uVar39;
              auVar43._8_4_ = uVar37;
              auVar43._0_8_ = uVar13;
              auVar43._12_4_ = uVar39;
              auVar43 = auVar43 ^ (auVar7 ^ auVar5) & auVar42;
              auVar6._8_4_ = (int)uVar26;
              auVar6._0_8_ = uVar26;
              auVar6._12_4_ = uVar33;
              auVar8._8_4_ = uVar37;
              auVar8._0_8_ = uVar13;
              auVar8._12_4_ = uVar39;
              auVar45._8_4_ = uVar37;
              auVar45._0_8_ = uVar13;
              auVar45._12_4_ = uVar39;
              auVar45 = auVar45 ^ (auVar8 ^ auVar6) & auVar44;
              puVar14[-1] = auVar43._8_8_;
              puVar14[-2] = auVar43._0_8_;
              puVar14[1] = auVar45._8_8_;
              *puVar14 = auVar45._0_8_;
              puVar14 = puVar14 + 4;
            } while (lVar28 != 0);
            puVar14 = puVar27;
            lVar28 = lVar24;
            if ((uVar17 & 3) != 0) goto LAB_0032b58c;
          }
          iVar32 = iVar32 + 1;
        } while (iVar32 != iVar30);
      }
      uVar22 = uVar22 + 1;
      piVar23 = piVar23 + lVar25 * 2;
      lVar18 = lVar18 + lVar25;
    } while (uVar22 != uVar31);
  }
  return;
}

