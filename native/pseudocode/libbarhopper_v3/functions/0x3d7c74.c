// rea decompile_all
// name: FUN_003d7c74
// address: 0x3d7c74
// body: available
// range: 0x3d7c74-0x3d7feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003d7c74(long *param_1,ulong *param_2,long *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x25;
  undefined2 uVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  
  bVar4 = *(byte *)((long)param_2 + 0x14);
  bVar5 = *(byte *)((long)param_2 + 0x15);
  iVar1 = *(int *)((long)param_2 + 0xc);
  iVar2 = (int)param_2[2];
  bVar6 = *(byte *)((long)param_2 + 0x16);
  bVar7 = *(byte *)((long)param_2 + 0x17);
  iVar3 = (int)param_2[1];
  uVar9 = *param_2;
  uVar14 = param_1[1];
  uVar15 = (long)(int)((uint)bVar4 + (uint)bVar5 * 2 + iVar2 * 3 + (uint)bVar6 * 5 + (uint)bVar7 * 7
                       + iVar3 * 0xb + iVar1 * 0xd) ^ uVar9;
  if (uVar14 != 0) {
    uVar17 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar14 
                                                  >> 8)),POPCOUNT((char)uVar14))))))));
    uVar16 = NEON_uaddlv(uVar17,1);
    uVar13 = CONCAT62((int6)((ulong)uVar17 >> 0x10),uVar16) & 0xffffffff;
    if (uVar13 < 2) {
      unaff_x25 = uVar15 & uVar14 - 1;
    }
    else {
      unaff_x25 = uVar15;
      if (uVar14 <= uVar15) {
        uVar8 = 0;
        if (uVar14 != 0) {
          uVar8 = uVar15 / uVar14;
        }
        unaff_x25 = uVar15 - uVar8 * uVar14;
      }
    }
    plVar12 = *(long **)(*param_1 + unaff_x25 * 8);
    if ((plVar12 != (long *)0x0) && (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0)) {
      if (uVar13 < 2) {
        do {
          if ((plVar12[1] != uVar15) && ((plVar12[1] & uVar14 - 1) != unaff_x25)) break;
          if (((plVar12[2] == uVar9) &&
              (((*(int *)((long)plVar12 + 0x1c) == iVar1 && ((int)plVar12[3] == iVar3)) &&
               ((int)plVar12[4] == iVar2)))) &&
             ((((*(byte *)((long)plVar12 + 0x24) == bVar4 &&
                (*(byte *)((long)plVar12 + 0x26) == bVar6)) &&
               (*(byte *)((long)plVar12 + 0x27) == bVar7)) &&
              ((*(byte *)((long)plVar12 + 0x25) == bVar5 && ((int)plVar12[5] == (int)param_2[3])))))
             ) {
            return plVar12;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      else {
        do {
          uVar13 = plVar12[1];
          if (uVar13 != uVar15) {
            if (uVar14 <= uVar13) {
              uVar8 = 0;
              if (uVar14 != 0) {
                uVar8 = uVar13 / uVar14;
              }
              uVar13 = uVar13 - uVar8 * uVar14;
            }
            if (uVar13 != unaff_x25) break;
          }
          if ((((((plVar12[2] == uVar9) && (*(int *)((long)plVar12 + 0x1c) == iVar1)) &&
                ((int)plVar12[3] == iVar3)) &&
               (((int)plVar12[4] == iVar2 && ((uint)*(byte *)((long)plVar12 + 0x24) == (uint)bVar4))
               )) && ((*(byte *)((long)plVar12 + 0x26) == bVar6 &&
                      ((*(byte *)((long)plVar12 + 0x27) == bVar7 &&
                       ((uint)*(byte *)((long)plVar12 + 0x25) == (uint)bVar5)))))) &&
             ((int)plVar12[5] == (int)param_2[3])) {
            return plVar12;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
    }
  }
  plVar12 = (long *)FUN_004855e0(0x70);
  lVar19 = *param_3;
  lVar18 = param_3[3];
  lVar11 = param_3[2];
  plVar12[3] = param_3[1];
  plVar12[2] = lVar19;
  plVar12[5] = lVar18;
  plVar12[4] = lVar11;
  lVar18 = param_4[5];
  lVar11 = param_4[4];
  lVar20 = param_4[7];
  lVar19 = param_4[6];
  lVar24 = param_4[1];
  lVar23 = *param_4;
  lVar22 = param_4[3];
  lVar21 = param_4[2];
  *plVar12 = 0;
  plVar12[1] = uVar15;
  plVar12[0xb] = lVar18;
  plVar12[10] = lVar11;
  plVar12[0xd] = lVar20;
  plVar12[0xc] = lVar19;
  plVar12[7] = lVar24;
  plVar12[6] = lVar23;
  plVar12[9] = lVar22;
  plVar12[8] = lVar21;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar9 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar9 <= uVar14) {
      uVar9 = uVar14;
    }
    FUN_003d7fec(param_1,uVar9);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x25 = uVar14 - 1 & uVar15;
      lVar11 = *param_1;
      plVar10 = *(long **)(lVar11 + unaff_x25 * 8);
      goto joined_r0x003d7f88;
    }
    if (uVar15 < uVar14) {
      lVar11 = *param_1;
      plVar10 = *(long **)(lVar11 + uVar15 * 8);
      unaff_x25 = uVar15;
      goto joined_r0x003d7f88;
    }
    uVar9 = 0;
    if (uVar14 != 0) {
      uVar9 = uVar15 / uVar14;
    }
    unaff_x25 = uVar15 - uVar9 * uVar14;
    lVar11 = *param_1;
    plVar10 = *(long **)(lVar11 + unaff_x25 * 8);
    if (plVar10 != (long *)0x0) goto LAB_003d7ee0;
LAB_003d7f40:
    plVar10 = param_1 + 2;
    *plVar12 = *plVar10;
    *plVar10 = (long)plVar12;
    *(long **)(lVar11 + unaff_x25 * 8) = plVar10;
    if (*plVar12 == 0) goto LAB_003d7fc4;
    uVar9 = *(ulong *)(*plVar12 + 8);
    if ((uVar14 & uVar14 - 1) == 0) {
      uVar9 = uVar9 & uVar14 - 1;
    }
    else if (uVar14 <= uVar9) {
      uVar15 = 0;
      if (uVar14 != 0) {
        uVar15 = uVar9 / uVar14;
      }
      uVar9 = uVar9 - uVar15 * uVar14;
    }
    plVar10 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar11 = *param_1;
    plVar10 = *(long **)(lVar11 + unaff_x25 * 8);
joined_r0x003d7f88:
    if (plVar10 == (long *)0x0) goto LAB_003d7f40;
LAB_003d7ee0:
    *plVar12 = *plVar10;
  }
  *plVar10 = (long)plVar12;
LAB_003d7fc4:
  param_1[3] = param_1[3] + 1;
  return plVar12;
}

