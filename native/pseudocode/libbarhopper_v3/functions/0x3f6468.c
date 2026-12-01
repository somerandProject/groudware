// rea decompile_all
// name: FUN_003f6468
// address: 0x3f6468
// body: available
// range: 0x3f6468-0x3f68bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f6468(ulong param_1,ulong param_2,ulong param_3,ulong param_4,long param_5,long param_6,
                 long param_7,undefined4 *param_8)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  undefined8 *puVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 *puVar28;
  undefined4 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 *local_a8;
  
  if (param_1 != 0) {
    uVar27 = -(param_4 * param_5) & param_2;
    puVar7 = (undefined8 *)(param_7 + 0x10);
    local_a8 = (undefined8 *)(param_6 + uVar27 * param_1 * 4 + 0x10);
    lVar9 = 0;
    uVar22 = 0;
    uVar20 = param_4 & 0xfffffffffffffff8;
    uVar17 = param_1;
    do {
      lVar25 = lVar9 * param_3;
      uVar8 = param_3;
      if (uVar17 <= param_3) {
        uVar8 = uVar17;
      }
      uVar14 = param_3;
      if (param_1 - lVar25 <= param_3) {
        uVar14 = param_1 - lVar25;
      }
      uVar2 = param_3;
      if (uVar17 < param_3 || uVar17 - param_3 == 0) {
        uVar2 = uVar17;
      }
      uVar3 = param_3;
      if (param_1 - uVar22 <= param_3) {
        uVar3 = param_1 - uVar22;
      }
      if ((param_7 != 0) && (uVar3 != 0)) {
        if ((uVar14 < 8) ||
           ((puVar12 = (undefined4 *)(param_7 + lVar25 * 4), param_8 < puVar12 + uVar14 &&
            (puVar12 < param_8 + uVar14)))) {
          uVar18 = 0;
        }
        else {
          uVar19 = uVar8 & 0xfffffffffffffff8;
          uVar18 = uVar14 & 0xfffffffffffffff8;
          puVar11 = (undefined8 *)(param_8 + 4);
          puVar10 = puVar7;
          do {
            puVar24 = puVar10 + -1;
            uVar30 = puVar10[-2];
            uVar32 = puVar10[1];
            uVar31 = *puVar10;
            puVar10 = puVar10 + 4;
            uVar19 = uVar19 - 8;
            puVar11[-1] = *puVar24;
            puVar11[-2] = uVar30;
            puVar11[1] = uVar32;
            *puVar11 = uVar31;
            puVar11 = puVar11 + 4;
          } while (uVar19 != 0);
          if (uVar14 == uVar18) goto LAB_003f65dc;
        }
        lVar13 = uVar8 - uVar18;
        puVar12 = param_8 + uVar18;
        puVar6 = (undefined4 *)(param_7 + (uVar18 + uVar22) * 4);
        do {
          lVar13 = lVar13 + -1;
          *puVar12 = *puVar6;
          puVar12 = puVar12 + 1;
          puVar6 = puVar6 + 1;
        } while (lVar13 != 0);
      }
LAB_003f65dc:
      param_8 = param_8 + param_3;
      if (uVar27 != 0) {
        uVar8 = 0;
        do {
          if (uVar3 != 0) {
            uVar19 = uVar8 & -(param_4 * param_5);
            uVar14 = 0;
            uVar18 = uVar22;
            do {
              if (param_4 != 0) {
                uVar21 = uVar8 + uVar14 * param_4 & (param_5 + -1) * param_4;
                if ((param_4 < 8 || param_1 != 1) ||
                   ((lVar13 = (uVar21 + lVar25 + uVar19 + uVar14) * 4,
                    param_8 < (undefined4 *)(param_6 + param_4 * 4 + lVar13) &&
                    ((undefined4 *)(param_6 + lVar13) < param_8 + param_4)))) {
                  puVar12 = param_8;
                  uVar15 = 0;
                }
                else {
                  puVar12 = param_8 + uVar20;
                  puVar10 = (undefined8 *)
                            (param_6 + 0x10 + (uVar18 + param_1 * (uVar19 + uVar21)) * 4);
                  puVar11 = (undefined8 *)(param_8 + 4);
                  uVar15 = uVar20;
                  do {
                    puVar24 = puVar10 + -1;
                    uVar30 = puVar10[-2];
                    uVar32 = puVar10[1];
                    uVar31 = *puVar10;
                    puVar10 = puVar10 + param_1 * 4;
                    uVar15 = uVar15 - 8;
                    puVar11[-1] = *puVar24;
                    puVar11[-2] = uVar30;
                    puVar11[1] = uVar32;
                    *puVar11 = uVar31;
                    puVar11 = puVar11 + 4;
                  } while (uVar15 != 0);
                  param_8 = puVar12;
                  uVar15 = uVar20;
                  if (uVar20 == param_4) goto LAB_003f6634;
                }
                lVar13 = param_4 - uVar15;
                puVar6 = (undefined4 *)
                         (param_6 + (uVar18 + param_1 * (uVar19 + uVar15 + uVar21)) * 4);
                do {
                  uVar29 = *puVar6;
                  lVar13 = lVar13 + -1;
                  puVar6 = puVar6 + param_1;
                  param_8 = puVar12 + 1;
                  *puVar12 = uVar29;
                  puVar12 = param_8;
                } while (lVar13 != 0);
              }
LAB_003f6634:
              uVar14 = uVar14 + 1;
              uVar18 = uVar18 + 1;
            } while (uVar14 != uVar2);
          }
          uVar8 = uVar8 + param_4;
          param_8 = param_8 + (param_3 - uVar3) * param_4;
        } while (uVar8 < uVar27);
      }
      if (uVar27 < param_2) {
        lVar13 = 0;
        uVar8 = uVar27;
        puVar11 = local_a8;
        uVar14 = param_2 - uVar27;
        do {
          uVar19 = (param_2 - uVar27) - lVar13 * param_4;
          uVar18 = param_4;
          if (uVar14 <= param_4) {
            uVar18 = uVar14;
          }
          uVar21 = param_4;
          if (uVar19 <= param_4) {
            uVar21 = uVar19;
          }
          uVar19 = param_4;
          if (param_2 - uVar8 <= param_4) {
            uVar19 = param_2 - uVar8;
          }
          if (uVar3 != 0) {
            uVar15 = 0;
            lVar1 = uVar27 + lVar25 + lVar13 * param_4;
            uVar26 = uVar21 & 0xfffffffffffffff8;
            uVar16 = uVar22;
            puVar10 = puVar11;
            do {
              if (uVar19 != 0) {
                if ((uVar21 < 8 || param_1 != 1) ||
                   ((param_8 < (undefined4 *)(param_6 + (uVar21 + lVar1 + uVar15) * 4) &&
                    ((undefined4 *)(param_6 + (lVar1 + uVar15) * 4) < param_8 + uVar21)))) {
                  uVar5 = 0;
                  puVar12 = param_8;
                }
                else {
                  puVar12 = param_8 + uVar26;
                  puVar24 = (undefined8 *)(param_8 + 4);
                  uVar5 = uVar18 & 0xfffffffffffffff8;
                  puVar28 = puVar10;
                  do {
                    puVar4 = puVar28 + -1;
                    uVar30 = puVar28[-2];
                    uVar32 = puVar28[1];
                    uVar31 = *puVar28;
                    uVar5 = uVar5 - 8;
                    puVar28 = puVar28 + param_1 * 4;
                    puVar24[-1] = *puVar4;
                    puVar24[-2] = uVar30;
                    puVar24[1] = uVar32;
                    *puVar24 = uVar31;
                    puVar24 = puVar24 + 4;
                  } while (uVar5 != 0);
                  uVar5 = uVar26;
                  param_8 = puVar12;
                  if (uVar21 == uVar26) goto LAB_003f67bc;
                }
                lVar23 = uVar18 - uVar5;
                puVar6 = (undefined4 *)(param_6 + (uVar16 + param_1 * (uVar8 + uVar5)) * 4);
                do {
                  uVar29 = *puVar6;
                  lVar23 = lVar23 + -1;
                  puVar6 = puVar6 + param_1;
                  param_8 = puVar12 + 1;
                  *puVar12 = uVar29;
                  puVar12 = param_8;
                } while (lVar23 != 0);
              }
LAB_003f67bc:
              uVar15 = uVar15 + 1;
              param_8 = param_8 + (param_4 - uVar19);
              puVar10 = (undefined8 *)((long)puVar10 + 4);
              uVar16 = uVar16 + 1;
            } while (uVar15 != uVar2);
          }
          uVar8 = uVar8 + param_4;
          uVar14 = uVar14 - param_4;
          lVar13 = lVar13 + 1;
          param_8 = param_8 + (param_3 - uVar3) * param_4;
          puVar11 = (undefined8 *)((long)puVar11 + param_4 * param_1 * 4);
        } while (uVar8 < param_2);
      }
      uVar22 = uVar22 + param_3;
      lVar9 = lVar9 + 1;
      puVar7 = (undefined8 *)((long)puVar7 + param_3 * 4);
      local_a8 = (undefined8 *)((long)local_a8 + param_3 * 4);
      uVar17 = uVar17 - param_3;
    } while (uVar22 < param_1);
  }
  return;
}

