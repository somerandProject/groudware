// rea decompile_all
// name: FUN_002c2284
// address: 0x2c2284
// body: available
// range: 0x2c2284-0x2c2653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c2284(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  long local_a0 [12];
  
  lVar14 = param_1[2];
  lVar12 = param_1[1] * *param_1 * lVar14;
  if (lVar14 == param_1[4]) {
    lVar13 = param_1[1] * lVar14;
    if (lVar13 == param_1[3]) {
      lVar14 = 0;
      lVar13 = *param_1 * lVar13;
      local_a0[9] = 0;
      local_a0[8] = 0;
      local_a0[0xb] = 0;
      local_a0[10] = 0;
      local_a0[5] = 0;
      local_a0[4] = 0;
      local_a0[7] = 0;
      local_a0[6] = 0;
      local_a0[1] = 0;
      local_a0[0] = 0;
      local_a0[3] = 0;
      local_a0[2] = 0;
      goto joined_r0x002c2334;
    }
    lVar16 = 0;
  }
  else {
    lVar16 = 1;
    lVar13 = lVar14;
  }
  local_a0[9] = 0;
  local_a0[8] = 0;
  local_a0[0xb] = 0;
  local_a0[10] = 0;
  local_a0[5] = 0;
  local_a0[4] = 0;
  local_a0[7] = 0;
  local_a0[6] = 0;
  local_a0[1] = param_1[lVar16];
  local_a0[0] = 0;
  local_a0[2] = (param_1 + lVar16)[3];
  local_a0[3] = local_a0[2] * (local_a0[1] + -1);
  if (lVar14 == param_1[4]) {
    lVar14 = 1;
  }
  else {
    local_a0[4] = 0;
    local_a0[5] = *param_1;
    local_a0[6] = param_1[3];
    local_a0[7] = param_1[3] * (*param_1 + -1);
    lVar14 = 2;
  }
joined_r0x002c2334:
  if (0 < lVar12) {
    puVar15 = (undefined8 *)*param_2;
    lVar16 = param_1[7];
    if (lVar13 < 8) {
      lVar17 = 0;
      lVar18 = 0;
      puVar3 = puVar15;
      do {
        lVar5 = param_1[6];
        lVar7 = 0;
        puVar6 = (undefined8 *)(lVar5 + lVar16 * 8);
        if (1 < lVar13) {
          puVar8 = puVar3;
          puVar10 = puVar6;
          do {
            uVar22 = *puVar8;
            lVar7 = lVar7 + 2;
            puVar10[1] = puVar8[1];
            *puVar10 = uVar22;
            puVar8 = puVar8 + 2;
            puVar10 = puVar10 + 2;
          } while (lVar7 <= lVar13 + -2);
        }
        uVar1 = lVar13 - lVar7;
        if (uVar1 != 0 && lVar7 <= lVar13) {
          if ((3 < uVar1) &&
             ((puVar15 + lVar13 + lVar13 * lVar17 <= (undefined8 *)(lVar5 + (lVar16 + lVar7) * 8) ||
              ((undefined8 *)(lVar5 + (lVar13 + lVar16) * 8) <= puVar15 + lVar7 + lVar13 * lVar17)))
             ) {
            uVar9 = uVar1 & 0xfffffffffffffffc;
            lVar11 = lVar7 << 3;
            uVar19 = uVar9;
            do {
              puVar8 = (undefined8 *)((long)puVar3 + lVar11);
              uVar22 = *puVar8;
              uVar24 = puVar8[3];
              uVar23 = puVar8[2];
              puVar10 = (undefined8 *)(lVar5 + lVar16 * 8 + 0x10 + lVar11);
              uVar19 = uVar19 - 4;
              lVar11 = lVar11 + 0x20;
              puVar10[-1] = puVar8[1];
              puVar10[-2] = uVar22;
              puVar10[1] = uVar24;
              *puVar10 = uVar23;
            } while (uVar19 != 0);
            lVar7 = lVar7 + uVar9;
            if (uVar1 == uVar9) goto LAB_002c2470;
          }
          do {
            lVar5 = lVar7 + 1;
            puVar6[lVar7] = puVar3[lVar7];
            lVar7 = lVar5;
          } while (lVar13 != lVar5);
        }
LAB_002c2470:
        if ((int)lVar14 != 0) {
          plVar4 = local_a0;
          lVar7 = lVar14;
          do {
            lVar5 = *plVar4;
            *plVar4 = lVar5 + 1;
            if (lVar5 + 1 < plVar4[1]) {
              lVar16 = plVar4[2] + lVar16;
              break;
            }
            *plVar4 = 0;
            lVar7 = lVar7 + -1;
            lVar16 = lVar16 - plVar4[3];
            plVar4 = plVar4 + 4;
          } while (lVar7 != 0);
        }
        lVar18 = lVar18 + lVar13;
        lVar17 = lVar17 + 1;
        puVar3 = puVar3 + lVar13;
      } while (lVar18 < lVar12);
    }
    else {
      lVar17 = 0;
      lVar18 = 0;
      puVar3 = puVar15 + 4;
      puVar6 = puVar15 + 8;
      do {
        lVar5 = param_1[6];
        lVar7 = 0;
        puVar20 = (undefined8 *)(lVar5 + lVar16 * 8);
        puVar8 = puVar20 + 4;
        puVar10 = puVar3;
        puVar2 = puVar6;
        do {
          puVar21 = puVar2;
          puVar20 = puVar20 + 8;
          uVar22 = puVar10[-4];
          lVar7 = lVar7 + 8;
          puVar8[-3] = puVar10[-3];
          puVar8[-4] = uVar22;
          uVar22 = puVar10[-2];
          puVar8[-1] = puVar10[-1];
          puVar8[-2] = uVar22;
          uVar22 = *puVar10;
          puVar8[1] = puVar10[1];
          *puVar8 = uVar22;
          puVar2 = puVar10 + 3;
          uVar22 = puVar10[2];
          puVar10 = puVar10 + 8;
          puVar8[3] = *puVar2;
          puVar8[2] = uVar22;
          puVar8 = puVar8 + 8;
          puVar2 = puVar21 + 8;
        } while (lVar7 <= lVar13 + -8);
        for (; lVar7 <= lVar13 + -2; lVar7 = lVar7 + 2) {
          uVar22 = *puVar21;
          puVar20[1] = puVar21[1];
          *puVar20 = uVar22;
          puVar20 = puVar20 + 2;
          puVar21 = puVar21 + 2;
        }
        uVar1 = lVar13 - lVar7;
        if (uVar1 != 0 && lVar7 <= lVar13) {
          if ((3 < uVar1) &&
             ((puVar8 = (undefined8 *)(lVar5 + (lVar16 + lVar7) * 8),
              puVar15 + lVar13 + lVar13 * lVar17 <= puVar8 ||
              ((undefined8 *)(lVar5 + (lVar13 + lVar16) * 8) <= puVar15 + lVar7 + lVar13 * lVar17)))
             ) {
            uVar9 = uVar1 & 0xfffffffffffffffc;
            lVar11 = lVar7 + lVar18;
            lVar7 = lVar7 + uVar9;
            puVar10 = puVar15 + lVar11 + 2;
            puVar8 = puVar8 + 2;
            uVar19 = uVar9;
            do {
              puVar20 = puVar10 + -1;
              uVar22 = puVar10[-2];
              uVar24 = puVar10[1];
              uVar23 = *puVar10;
              uVar19 = uVar19 - 4;
              puVar10 = puVar10 + 4;
              puVar8[-1] = *puVar20;
              puVar8[-2] = uVar22;
              puVar8[1] = uVar24;
              *puVar8 = uVar23;
              puVar8 = puVar8 + 4;
            } while (uVar19 != 0);
            if (uVar1 == uVar9) goto LAB_002c2604;
          }
          lVar11 = lVar13 - lVar7;
          puVar8 = (undefined8 *)(lVar5 + (lVar7 + lVar16) * 8);
          puVar10 = puVar15 + lVar7 + lVar18;
          do {
            lVar11 = lVar11 + -1;
            *puVar8 = *puVar10;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
          } while (lVar11 != 0);
        }
LAB_002c2604:
        if ((int)lVar14 != 0) {
          plVar4 = local_a0;
          lVar7 = lVar14;
          do {
            lVar5 = *plVar4;
            *plVar4 = lVar5 + 1;
            if (lVar5 + 1 < plVar4[1]) {
              lVar16 = plVar4[2] + lVar16;
              break;
            }
            *plVar4 = 0;
            lVar7 = lVar7 + -1;
            lVar16 = lVar16 - plVar4[3];
            plVar4 = plVar4 + 4;
          } while (lVar7 != 0);
        }
        lVar18 = lVar18 + lVar13;
        lVar17 = lVar17 + 1;
        puVar3 = puVar3 + lVar13;
        puVar6 = puVar6 + lVar13;
      } while (lVar18 < lVar12);
    }
  }
  return;
}

