// rea decompile_all
// name: FUN_003367e8
// address: 0x3367e8
// body: available
// range: 0x3367e8-0x336c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_003367e8(long param_1,int *param_2,long param_3,int *param_4,long param_5)

{
  undefined8 *puVar1;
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
  int iVar17;
  short sVar18;
  short sVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  int *piVar24;
  bool bVar25;
  ulong uVar26;
  int iVar27;
  long lVar28;
  ulong uVar29;
  bool bVar30;
  int *piVar31;
  int *piVar32;
  ulong uVar33;
  ulong uVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  int local_a4;
  int local_84;
  int local_6c;
  int local_68;
  int local_64;
  
  iVar17 = *param_2;
  piVar31 = *(int **)(param_2 + 2);
  piVar32 = *(int **)(param_4 + 2);
  piVar5 = piVar31 + 1;
  if (iVar17 < 6) {
    piVar5 = param_2 + 3;
  }
  piVar6 = piVar32 + 2;
  piVar23 = piVar32 + 3;
  piVar24 = piVar32 + 1;
  if (*param_4 < 6) {
    piVar6 = param_4 + 4;
    piVar23 = param_4 + 5;
    piVar32 = param_4 + 2;
    piVar24 = param_4 + 3;
  }
  piVar7 = piVar31;
  if (iVar17 < 6) {
    piVar7 = param_2 + 2;
  }
  piVar8 = piVar31 + 3;
  if (iVar17 < 6) {
    piVar8 = param_2 + 5;
  }
  piVar31 = piVar31 + 2;
  if (iVar17 < 6) {
    piVar31 = param_2 + 4;
  }
  iVar17 = *piVar32;
  if (*piVar7 <= *piVar32) {
    iVar17 = *piVar7;
  }
  iVar3 = *piVar23;
  if (*piVar8 <= *piVar23) {
    iVar3 = *piVar8;
  }
  if (iVar17 < 1) {
    bVar25 = false;
  }
  else {
    iVar10 = *piVar5;
    local_64 = 0;
    iVar11 = *piVar31;
    iVar12 = *piVar6;
    iVar13 = *piVar24;
    iVar14 = *(int *)(param_1 + 0xc);
    iVar15 = *(int *)(param_1 + 0x10);
    bVar25 = true;
    do {
      if (0 < iVar13) {
        local_84 = 0;
        local_a4 = 0;
        do {
          if (0 < iVar12) {
            iVar37 = 0;
            iVar39 = 0;
            local_68 = 0;
            local_6c = iVar11;
            do {
              if (0 < iVar3) {
                iVar42 = 0;
                bVar30 = true;
                do {
                  sVar18 = *(short *)(param_1 + 2);
                  sVar19 = *(short *)(param_1 + 4);
                  iVar9 = *(int *)(param_1 + 0x18);
                  iVar36 = iVar39 * iVar15 - (int)sVar18;
                  iVar20 = local_a4 * iVar14 - (int)sVar19;
                  iVar27 = iVar11 - iVar36;
                  uVar35 = -iVar20 & iVar20 >> 0x1f;
                  if (iVar9 <= iVar27) {
                    iVar27 = iVar9;
                  }
                  iVar4 = iVar10 - iVar20;
                  if (*(int *)(param_1 + 0x14) <= iVar10 - iVar20) {
                    iVar4 = *(int *)(param_1 + 0x14);
                  }
                  if ((iVar4 <= (int)uVar35) ||
                     (uVar2 = -iVar36 & iVar36 >> 0x1f, iVar27 <= (int)uVar2)) {
LAB_00336970:
                    if (bVar30) goto LAB_00336c5c;
                    break;
                  }
                  lVar28 = (long)iVar27;
                  iVar27 = 0;
                  iVar20 = param_2[4];
                  uVar21 = iVar14 * local_a4 - (int)sVar19;
                  iVar16 = param_2[5];
                  uVar22 = iVar37 - sVar18;
                  uVar22 = uVar22 & ((int)uVar22 >> 0x1f ^ 0xffffffffU);
                  iVar36 = (int)sVar18;
                  uVar34 = (ulong)(int)(local_68 + uVar22 + iVar36);
                  if (local_6c + iVar36 <= iVar9) {
                    iVar9 = local_6c + iVar36;
                  }
                  uVar29 = lVar28 - uVar34;
                  iVar38 = iVar20 * ((local_84 - sVar19 & (local_84 - sVar19 >> 0x1f ^ 0xffffffffU))
                                    + local_64 * param_2[3]);
                  uVar33 = uVar29 & 0xfffffffffffffff8;
                  iVar47 = 0;
                  iVar51 = 0;
                  iVar36 = (iVar37 + iVar38) - iVar36;
                  iVar38 = iVar42 + iVar16 * (uVar22 + iVar38);
                  do {
                    if ((((uVar29 < 8) || (iVar16 != 1)) ||
                        (iVar41 = uVar22 + iVar42 +
                                  iVar20 * ((uVar21 & ((int)uVar21 >> 0x1f ^ 0xffffffffU)) +
                                           local_64 * param_2[3]) + iVar20 * iVar27,
                        iVar41 + (int)(~uVar34 + lVar28) < iVar41)) ||
                       (~uVar34 + lVar28 >> 0x20 != 0)) {
                      uVar26 = uVar34;
                      uVar40 = uVar2;
LAB_00336afc:
                      iVar41 = iVar42 + iVar16 * (uVar40 + iVar36);
                      do {
                        uVar26 = uVar26 + 1;
                        iVar47 = iVar47 + 1;
                        iVar51 = iVar51 + *(short *)(param_3 + (long)iVar41 * 2);
                        iVar41 = iVar41 + iVar16;
                      } while ((long)uVar26 < lVar28);
                    }
                    else {
                      iVar49 = 0;
                      iVar50 = 0;
                      iVar53 = 0;
                      iVar54 = 0;
                      iVar43 = 0;
                      iVar44 = 0;
                      iVar45 = 0;
                      iVar46 = 0;
                      iVar48 = 0;
                      iVar52 = 0;
                      iVar55 = 0;
                      iVar56 = 0;
                      iVar57 = 0;
                      iVar58 = 0;
                      uVar26 = (long)iVar9 - uVar34 & 0xfffffffffffffff8;
                      iVar41 = iVar38;
                      do {
                        puVar1 = (undefined8 *)(param_3 + (long)iVar41 * 2);
                        uVar59 = *puVar1;
                        uVar60 = puVar1[1];
                        iVar47 = iVar47 + 1;
                        iVar48 = iVar48 + 1;
                        iVar49 = iVar49 + 1;
                        iVar50 = iVar50 + 1;
                        iVar43 = iVar43 + 1;
                        iVar44 = iVar44 + 1;
                        iVar45 = iVar45 + 1;
                        iVar46 = iVar46 + 1;
                        uVar26 = uVar26 - 8;
                        iVar51 = iVar51 + (short)uVar59;
                        iVar52 = iVar52 + (short)((ulong)uVar59 >> 0x10);
                        iVar53 = iVar53 + (short)((ulong)uVar59 >> 0x20);
                        iVar54 = iVar54 + (short)((ulong)uVar59 >> 0x30);
                        iVar55 = iVar55 + (short)uVar60;
                        iVar56 = iVar56 + (short)((ulong)uVar60 >> 0x10);
                        iVar57 = iVar57 + (short)((ulong)uVar60 >> 0x20);
                        iVar58 = iVar58 + (short)((ulong)uVar60 >> 0x30);
                        iVar41 = iVar41 + 8;
                      } while (uVar26 != 0);
                      iVar51 = iVar55 + iVar51 + iVar56 + iVar52 + iVar57 + iVar53 + iVar58 + iVar54
                      ;
                      iVar47 = iVar43 + iVar47 + iVar44 + iVar48 + iVar45 + iVar49 + iVar46 + iVar50
                      ;
                      uVar26 = uVar33 + uVar34;
                      uVar40 = uVar2 + (int)uVar33;
                      if (uVar29 != uVar33) goto LAB_00336afc;
                    }
                    uVar35 = uVar35 + 1;
                    iVar27 = iVar27 + 1;
                    iVar38 = iVar38 + iVar20 * iVar16;
                    iVar36 = iVar36 + iVar20;
                  } while ((int)uVar35 < iVar4);
                  if (iVar47 == 0) goto LAB_00336970;
                  iVar27 = -2;
                  if (0 < iVar51) {
                    iVar27 = 2;
                  }
                  iVar9 = 0;
                  if (iVar27 != 0) {
                    iVar9 = iVar47 / iVar27;
                  }
                  iVar27 = 0;
                  if (iVar47 != 0) {
                    iVar27 = (iVar9 + iVar51) / iVar47;
                  }
                  iVar9 = *(int *)(param_1 + 0x1c);
                  if (*(int *)(param_1 + 0x1c) <= iVar27) {
                    iVar9 = iVar27;
                  }
                  iVar27 = *(int *)(param_1 + 0x20);
                  if (iVar9 <= *(int *)(param_1 + 0x20)) {
                    iVar27 = iVar9;
                  }
                  iVar9 = iVar42 + (iVar39 + (local_a4 + param_4[3] * local_64) * param_4[4]) *
                                   param_4[5];
                  iVar42 = iVar42 + 1;
                  bVar30 = iVar42 < iVar3;
                  *(short *)(param_5 + (long)iVar9 * 2) = (short)iVar27;
                } while (iVar42 != iVar3);
              }
              iVar39 = iVar39 + 1;
              iVar37 = iVar37 + iVar15;
              local_68 = local_68 - iVar15;
              local_6c = local_6c - iVar15;
            } while (iVar39 != iVar12);
          }
          local_a4 = local_a4 + 1;
          local_84 = local_84 + iVar14;
        } while (local_a4 != iVar13);
      }
      local_64 = local_64 + 1;
      bVar25 = local_64 < iVar17;
    } while (local_64 != iVar17);
  }
LAB_00336c5c:
  return ~bVar25 & 1;
}

