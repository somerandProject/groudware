// rea decompile_all
// name: FUN_00336c84
// address: 0x336c84
// body: available
// range: 0x336c84-0x33708f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00336c84(long param_1,int *param_2,long param_3,int *param_4,long param_5)

{
  undefined1 (*pauVar1) [16];
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short sVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  long lVar24;
  int iVar25;
  ulong uVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  int *piVar30;
  ulong uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  ulong uVar35;
  int iVar36;
  ulong uVar37;
  int iVar38;
  uint uVar39;
  short sVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_64;
  
  iVar16 = *param_2;
  piVar28 = *(int **)(param_2 + 2);
  piVar30 = *(int **)(param_4 + 2);
  piVar5 = piVar28 + 1;
  if (iVar16 < 6) {
    piVar5 = param_2 + 3;
  }
  piVar6 = piVar30 + 2;
  piVar22 = piVar30 + 3;
  piVar23 = piVar30 + 1;
  if (*param_4 < 6) {
    piVar6 = param_4 + 4;
    piVar22 = param_4 + 5;
    piVar30 = param_4 + 2;
    piVar23 = param_4 + 3;
  }
  piVar7 = piVar28;
  if (iVar16 < 6) {
    piVar7 = param_2 + 2;
  }
  piVar8 = piVar28 + 3;
  if (iVar16 < 6) {
    piVar8 = param_2 + 5;
  }
  piVar28 = piVar28 + 2;
  if (iVar16 < 6) {
    piVar28 = param_2 + 4;
  }
  iVar16 = *piVar30;
  if (*piVar7 <= *piVar30) {
    iVar16 = *piVar7;
  }
  iVar3 = *piVar22;
  if (*piVar8 <= *piVar22) {
    iVar3 = *piVar8;
  }
  if (0 < iVar16) {
    iVar10 = *piVar5;
    iVar25 = 0;
    iVar11 = *piVar28;
    iVar12 = *piVar6;
    iVar13 = *piVar23;
    iVar14 = *(int *)(param_1 + 0xc);
    iVar15 = *(int *)(param_1 + 0x10);
    do {
      if (0 < iVar13) {
        local_a4 = 0;
        local_64 = 0;
        do {
          if ((0 < iVar12) && (0 < iVar3)) {
            iVar36 = 0;
            local_9c = 0;
            local_98 = 0;
            local_a0 = iVar11;
            do {
              iVar38 = 0;
              do {
                sVar40 = *(short *)(param_1 + 2);
                sVar17 = *(short *)(param_1 + 4);
                iVar9 = *(int *)(param_1 + 0x18);
                iVar18 = iVar36 * iVar15 - (int)sVar40;
                iVar19 = local_64 * iVar14 - (int)sVar17;
                iVar29 = iVar11 - iVar18;
                uVar39 = -iVar19 & iVar19 >> 0x1f;
                if (iVar9 <= iVar29) {
                  iVar29 = iVar9;
                }
                iVar4 = iVar10 - iVar19;
                if (*(int *)(param_1 + 0x14) <= iVar10 - iVar19) {
                  iVar4 = *(int *)(param_1 + 0x14);
                }
                if (((int)uVar39 < iVar4) && (uVar2 = -iVar18 & iVar18 >> 0x1f, (int)uVar2 < iVar29)
                   ) {
                  lVar24 = (long)iVar29;
                  iVar18 = param_2[4];
                  uVar20 = iVar14 * local_64 - (int)sVar17;
                  iVar19 = param_2[5];
                  uVar21 = local_98 - sVar40;
                  iVar29 = (int)sVar40;
                  uVar21 = uVar21 & ((int)uVar21 >> 0x1f ^ 0xffffffffU);
                  if (local_a0 + iVar29 <= iVar9) {
                    iVar9 = local_a0 + iVar29;
                  }
                  uVar31 = (ulong)(int)(local_9c + uVar21 + iVar29);
                  uVar35 = lVar24 - uVar31;
                  iVar32 = iVar18 * ((local_a4 - sVar17 & (local_a4 - sVar17 >> 0x1f ^ 0xffffffffU))
                                    + iVar25 * param_2[3]);
                  uVar37 = uVar35 & 0xfffffffffffffff0;
                  iVar34 = 0;
                  iVar27 = iVar38 + iVar19 * (uVar21 + iVar32);
                  iVar29 = (local_98 + iVar32) - iVar29;
                  sVar40 = -0x8000;
                  do {
                    if ((((uVar35 < 0x10) || (iVar19 != 1)) ||
                        (iVar32 = uVar21 + iVar38 +
                                  iVar18 * ((uVar20 & ((int)uVar20 >> 0x1f ^ 0xffffffffU)) +
                                           iVar25 * param_2[3]) + iVar18 * iVar34,
                        iVar32 + (int)(~uVar31 + lVar24) < iVar32)) ||
                       (~uVar31 + lVar24 >> 0x20 != 0)) {
                      uVar26 = uVar31;
                      uVar33 = uVar2;
LAB_00337048:
                      iVar32 = iVar38 + iVar19 * (uVar33 + iVar29);
                      do {
                        sVar17 = *(short *)(param_3 + (long)iVar32 * 2);
                        uVar26 = uVar26 + 1;
                        iVar32 = iVar32 + iVar19;
                        if (sVar17 <= sVar40) {
                          sVar17 = sVar40;
                        }
                        sVar40 = sVar17;
                      } while ((long)uVar26 < lVar24);
                    }
                    else {
                      auVar41._0_8_ = CONCAT26(sVar40,CONCAT24(sVar40,CONCAT22(sVar40,sVar40)));
                      auVar41._8_2_ = sVar40;
                      auVar41._10_2_ = sVar40;
                      auVar41._12_2_ = sVar40;
                      auVar41._14_2_ = sVar40;
                      auVar42._8_8_ = auVar41._8_8_;
                      auVar42._0_8_ = auVar41._0_8_;
                      uVar26 = (long)iVar9 - uVar31 & 0xfffffffffffffff0;
                      iVar32 = iVar27;
                      do {
                        pauVar1 = (undefined1 (*) [16])(param_3 + (long)iVar32 * 2);
                        uVar26 = uVar26 - 0x10;
                        iVar32 = iVar32 + 0x10;
                        auVar41 = NEON_smax(auVar41,*pauVar1,2);
                        auVar42 = NEON_smax(auVar42,pauVar1[1],2);
                      } while (uVar26 != 0);
                      auVar41 = NEON_smax(auVar41,auVar42,2);
                      sVar40 = NEON_smaxv(auVar41,2);
                      uVar26 = uVar37 + uVar31;
                      uVar33 = uVar2 + (int)uVar37;
                      if (uVar35 != uVar37) goto LAB_00337048;
                    }
                    uVar39 = uVar39 + 1;
                    iVar34 = iVar34 + 1;
                    iVar27 = iVar27 + iVar18 * iVar19;
                    iVar29 = iVar29 + iVar18;
                  } while ((int)uVar39 < iVar4);
                }
                else {
                  sVar40 = -0x8000;
                }
                sVar17 = *(short *)(param_1 + 0x1c);
                if (*(short *)(param_1 + 0x1c) <= sVar40) {
                  sVar17 = sVar40;
                }
                sVar40 = *(short *)(param_1 + 0x20);
                if (sVar17 <= *(short *)(param_1 + 0x20)) {
                  sVar40 = sVar17;
                }
                iVar29 = iVar38 + (iVar36 + (local_64 + param_4[3] * iVar25) * param_4[4]) *
                                  param_4[5];
                iVar38 = iVar38 + 1;
                *(short *)(param_5 + (long)iVar29 * 2) = sVar40;
              } while (iVar38 != iVar3);
              iVar36 = iVar36 + 1;
              local_9c = local_9c - iVar15;
              local_98 = local_98 + iVar15;
              local_a0 = local_a0 - iVar15;
            } while (iVar36 != iVar12);
          }
          local_64 = local_64 + 1;
          local_a4 = local_a4 + iVar14;
        } while (local_64 != iVar13);
      }
      iVar25 = iVar25 + 1;
    } while (iVar25 != iVar16);
  }
  return;
}

