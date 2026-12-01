// rea decompile_all
// name: FUN_003f5cfc
// address: 0x3f5cfc
// body: available
// range: 0x3f5cfc-0x3f61b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f5cfc(long param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,long param_6,
                 long param_7,long param_8,ulong param_9,long param_10)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  undefined8 *puVar32;
  long lVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  undefined8 *puVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  long local_c8;
  undefined8 *local_98;
  ulong local_90;
  
  lVar19 = param_3 * param_2;
  lVar29 = param_4 * param_3;
  lVar11 = lVar19 * 4;
  uVar31 = -(param_5 * param_6) & param_3;
  lVar16 = 0;
  uVar24 = param_5 & 0xfffffffffffffff8;
  lVar30 = param_7 + 0x10;
  puVar21 = (undefined8 *)(param_7 + uVar31 * 4 + 0x10);
  lVar33 = param_7;
  local_c8 = param_8;
  do {
    if (param_2 != 0) {
      lVar34 = 0;
      lVar36 = 0;
      uVar27 = 0;
      puVar6 = (undefined8 *)(local_c8 + 0x10);
      uVar12 = param_2;
      local_98 = puVar21;
      local_90 = uVar31;
      do {
        uVar20 = param_2 - lVar36 * param_4;
        uVar25 = param_4;
        if (uVar12 <= param_4) {
          uVar25 = uVar12;
        }
        uVar18 = param_4;
        if (uVar20 <= param_4) {
          uVar18 = uVar20;
        }
        uVar20 = param_4;
        if (uVar12 < param_4 || uVar12 - param_4 == 0) {
          uVar20 = uVar12;
        }
        uVar1 = param_4;
        if (param_2 - uVar27 <= param_4) {
          uVar1 = param_2 - uVar27;
        }
        if ((local_c8 != 0) && (uVar1 != 0)) {
          if ((uVar18 < 8) ||
             ((uVar22 = local_c8 + lVar36 * param_4 * 4, param_9 < uVar22 + uVar18 * 4 &&
              (uVar22 < param_9 + uVar18 * 4)))) {
            uVar22 = 0;
          }
          else {
            uVar13 = uVar25 & 0xfffffffffffffff8;
            uVar22 = uVar18 & 0xfffffffffffffff8;
            puVar9 = (undefined8 *)(param_9 + 0x10);
            puVar10 = puVar6;
            do {
              puVar39 = puVar10 + -1;
              uVar40 = puVar10[-2];
              uVar42 = puVar10[1];
              uVar41 = *puVar10;
              puVar10 = puVar10 + 4;
              uVar13 = uVar13 - 8;
              puVar9[-1] = *puVar39;
              puVar9[-2] = uVar40;
              puVar9[1] = uVar42;
              *puVar9 = uVar41;
              puVar9 = puVar9 + 4;
            } while (uVar13 != 0);
            if (uVar18 == uVar22) goto LAB_003f5ef0;
          }
          lVar17 = uVar25 - uVar22;
          puVar14 = (undefined4 *)(param_9 + uVar22 * 4);
          puVar15 = (undefined4 *)(local_c8 + (uVar22 + uVar27) * 4);
          do {
            lVar17 = lVar17 + -1;
            *puVar14 = *puVar15;
            puVar14 = puVar14 + 1;
            puVar15 = puVar15 + 1;
          } while (lVar17 != 0);
        }
LAB_003f5ef0:
        puVar14 = (undefined4 *)(param_9 + param_4 * 4);
        if (uVar31 != 0) {
          uVar25 = 0;
          do {
            if (uVar1 != 0) {
              uVar22 = uVar25 & -(param_5 * param_6);
              uVar18 = 0;
              lVar17 = lVar34 + uVar22;
              do {
                if (param_5 != 0) {
                  uVar13 = uVar25 + uVar18 * param_5 & (param_6 + -1) * param_5;
                  if ((param_5 < 8) ||
                     ((lVar26 = (uVar13 + lVar29 * lVar36 + uVar22 + uVar18 * param_3) * 4,
                      puVar14 < (undefined4 *)(param_7 + (lVar19 * lVar16 + param_5) * 4 + lVar26)
                      && ((undefined4 *)(param_7 + lVar19 * lVar16 * 4 + lVar26) < puVar14 + param_5
                         )))) {
                    uVar23 = 0;
                    puVar15 = puVar14;
                  }
                  else {
                    puVar15 = puVar14 + uVar24;
                    puVar9 = (undefined8 *)(puVar14 + 4);
                    puVar10 = (undefined8 *)(lVar30 + (uVar13 + lVar17) * 4);
                    uVar23 = uVar24;
                    do {
                      puVar39 = puVar10 + -1;
                      uVar40 = puVar10[-2];
                      uVar42 = puVar10[1];
                      uVar41 = *puVar10;
                      uVar23 = uVar23 - 8;
                      puVar10 = puVar10 + 4;
                      puVar9[-1] = *puVar39;
                      puVar9[-2] = uVar40;
                      puVar9[1] = uVar42;
                      *puVar9 = uVar41;
                      puVar9 = puVar9 + 4;
                    } while (uVar23 != 0);
                    uVar23 = uVar24;
                    puVar14 = puVar15;
                    if (uVar24 == param_5) goto LAB_003f5f40;
                  }
                  lVar8 = param_5 - uVar23;
                  lVar26 = (uVar23 + uVar13 + lVar17) * 4;
                  do {
                    puVar3 = (undefined4 *)(lVar33 + lVar26);
                    lVar8 = lVar8 + -1;
                    lVar26 = lVar26 + 4;
                    puVar14 = puVar15 + 1;
                    *puVar15 = *puVar3;
                    puVar15 = puVar14;
                  } while (lVar8 != 0);
                }
LAB_003f5f40:
                uVar18 = uVar18 + 1;
                lVar17 = lVar17 + param_3;
              } while (uVar18 != uVar20);
            }
            uVar25 = uVar25 + param_5;
            puVar14 = puVar14 + (param_4 - uVar1) * param_5;
          } while (uVar25 < uVar31);
        }
        if (uVar31 < param_3) {
          lVar17 = 0;
          uVar18 = local_90;
          puVar9 = local_98;
          uVar25 = uVar31;
          uVar22 = param_3 - uVar31;
          do {
            uVar23 = (param_3 - uVar31) - lVar17 * param_5;
            uVar13 = param_5;
            if (uVar22 <= param_5) {
              uVar13 = uVar22;
            }
            uVar2 = param_5;
            if (uVar23 <= param_5) {
              uVar2 = uVar23;
            }
            uVar23 = param_5;
            if (param_3 - uVar25 <= param_5) {
              uVar23 = param_3 - uVar25;
            }
            if (uVar1 != 0) {
              uVar37 = 0;
              uVar35 = uVar2 & 0xfffffffffffffff8;
              lVar26 = uVar31 + lVar19 * lVar16 + lVar29 * lVar36 + lVar17 * param_5;
              uVar28 = uVar18;
              puVar10 = puVar9;
              do {
                if (uVar23 != 0) {
                  if ((uVar2 < 8) ||
                     ((puVar14 < (undefined4 *)(param_7 + (uVar2 + lVar26 + uVar37 * param_3) * 4)
                      && ((undefined4 *)(param_7 + (lVar26 + uVar37 * param_3) * 4) <
                          puVar14 + uVar2)))) {
                    uVar7 = 0;
                    puVar15 = puVar14;
                  }
                  else {
                    puVar15 = puVar14 + uVar35;
                    puVar39 = (undefined8 *)(puVar14 + 4);
                    uVar7 = uVar13 & 0xfffffffffffffff8;
                    puVar32 = puVar10;
                    do {
                      puVar4 = puVar32 + -1;
                      uVar40 = puVar32[-2];
                      uVar42 = puVar32[1];
                      uVar41 = *puVar32;
                      uVar7 = uVar7 - 8;
                      puVar32 = puVar32 + 4;
                      puVar39[-1] = *puVar4;
                      puVar39[-2] = uVar40;
                      puVar39[1] = uVar42;
                      *puVar39 = uVar41;
                      puVar39 = puVar39 + 4;
                    } while (uVar7 != 0);
                    uVar7 = uVar35;
                    puVar14 = puVar15;
                    if (uVar2 == uVar35) goto LAB_003f60b4;
                  }
                  lVar38 = uVar13 - uVar7;
                  lVar8 = (uVar7 + uVar28) * 4;
                  do {
                    puVar3 = (undefined4 *)(lVar33 + lVar8);
                    lVar38 = lVar38 + -1;
                    lVar8 = lVar8 + 4;
                    puVar14 = puVar15 + 1;
                    *puVar15 = *puVar3;
                    puVar15 = puVar14;
                  } while (lVar38 != 0);
                }
LAB_003f60b4:
                uVar37 = uVar37 + 1;
                puVar14 = puVar14 + (param_5 - uVar23);
                puVar10 = (undefined8 *)((long)puVar10 + param_3 * 4);
                uVar28 = uVar28 + param_3;
              } while (uVar37 != uVar20);
            }
            uVar25 = uVar25 + param_5;
            uVar22 = uVar22 - param_5;
            lVar17 = lVar17 + 1;
            puVar14 = puVar14 + (param_4 - uVar1) * param_5;
            uVar18 = uVar18 + param_5;
            puVar9 = (undefined8 *)((long)puVar9 + param_5 * 4);
          } while (uVar25 < param_3);
        }
        param_9 = (long)puVar14 + param_10;
        puVar6 = (undefined8 *)((long)puVar6 + param_4 * 4);
        uVar27 = uVar27 + param_4;
        lVar36 = lVar36 + 1;
        lVar34 = lVar34 + lVar29;
        local_98 = (undefined8 *)((long)local_98 + lVar29 * 4);
        local_90 = local_90 + lVar29;
        uVar12 = uVar12 - param_4;
      } while (uVar27 < param_2);
    }
    lVar16 = lVar16 + 1;
    lVar36 = local_c8 + param_2 * 4;
    bVar5 = local_c8 != 0;
    local_c8 = 0;
    if (bVar5) {
      local_c8 = lVar36;
    }
    param_1 = param_1 + -1;
    lVar30 = lVar30 + lVar11;
    lVar33 = lVar33 + lVar11;
    puVar21 = (undefined8 *)((long)puVar21 + lVar11);
    if (param_1 == 0) {
      return;
    }
  } while( true );
}

