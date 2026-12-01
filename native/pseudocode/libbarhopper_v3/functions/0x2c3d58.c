// rea decompile_all
// name: FUN_002c3d58
// address: 0x2c3d58
// body: available
// range: 0x2c3d58-0x2c4127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c3d58(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined4 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long local_a0 [12];
  
  lVar16 = param_1[2];
  lVar14 = param_1[1] * *param_1 * lVar16;
  if (lVar16 == param_1[4]) {
    lVar15 = param_1[1] * lVar16;
    if (lVar15 == param_1[3]) {
      lVar16 = 0;
      lVar15 = *param_1 * lVar15;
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
      goto joined_r0x002c3e08;
    }
    lVar18 = 0;
  }
  else {
    lVar18 = 1;
    lVar15 = lVar16;
  }
  local_a0[9] = 0;
  local_a0[8] = 0;
  local_a0[0xb] = 0;
  local_a0[10] = 0;
  local_a0[5] = 0;
  local_a0[4] = 0;
  local_a0[7] = 0;
  local_a0[6] = 0;
  local_a0[1] = param_1[lVar18];
  local_a0[0] = 0;
  local_a0[2] = (param_1 + lVar18)[3];
  local_a0[3] = local_a0[2] * (local_a0[1] + -1);
  if (lVar16 == param_1[4]) {
    lVar16 = 1;
  }
  else {
    local_a0[4] = 0;
    local_a0[5] = *param_1;
    local_a0[6] = param_1[3];
    local_a0[7] = param_1[3] * (*param_1 + -1);
    lVar16 = 2;
  }
joined_r0x002c3e08:
  if (0 < lVar14) {
    puVar17 = (undefined8 *)*param_2;
    lVar18 = param_1[7];
    if (lVar15 < 0x10) {
      lVar19 = 0;
      lVar20 = 0;
      puVar3 = puVar17;
      do {
        lVar5 = param_1[6];
        lVar7 = 0;
        puVar6 = (undefined8 *)(lVar5 + lVar18 * 4);
        if (3 < lVar15) {
          puVar8 = puVar3;
          puVar10 = puVar6;
          do {
            uVar24 = *puVar8;
            lVar7 = lVar7 + 4;
            puVar10[1] = puVar8[1];
            *puVar10 = uVar24;
            puVar8 = puVar8 + 2;
            puVar10 = puVar10 + 2;
          } while (lVar7 <= lVar15 + -4);
        }
        uVar1 = lVar15 - lVar7;
        if (uVar1 != 0 && lVar7 <= lVar15) {
          if ((7 < uVar1) &&
             (((ulong)((long)puVar17 + (lVar15 + lVar15 * lVar19) * 4) <=
               (ulong)(lVar5 + (lVar18 + lVar7) * 4) ||
              ((ulong)(lVar5 + (lVar15 + lVar18) * 4) <=
               (ulong)((long)puVar17 + (lVar7 + lVar15 * lVar19) * 4))))) {
            uVar11 = uVar1 & 0xfffffffffffffff8;
            lVar13 = lVar7 << 2;
            lVar7 = lVar7 + uVar11;
            uVar21 = uVar11;
            do {
              puVar8 = (undefined8 *)((long)puVar3 + lVar13);
              uVar24 = *puVar8;
              uVar26 = puVar8[3];
              uVar25 = puVar8[2];
              puVar10 = (undefined8 *)(lVar5 + lVar18 * 4 + 0x10 + lVar13);
              uVar21 = uVar21 - 8;
              lVar13 = lVar13 + 0x20;
              puVar10[-1] = puVar8[1];
              puVar10[-2] = uVar24;
              puVar10[1] = uVar26;
              *puVar10 = uVar25;
            } while (uVar21 != 0);
            if (uVar1 == uVar11) goto LAB_002c3f44;
          }
          do {
            lVar5 = lVar7 * 4;
            lVar7 = lVar7 + 1;
            *(undefined4 *)((long)puVar6 + lVar5) = *(undefined4 *)((long)puVar3 + lVar5);
          } while (lVar15 != lVar7);
        }
LAB_002c3f44:
        if ((int)lVar16 != 0) {
          plVar4 = local_a0;
          lVar7 = lVar16;
          do {
            lVar5 = *plVar4;
            *plVar4 = lVar5 + 1;
            if (lVar5 + 1 < plVar4[1]) {
              lVar18 = plVar4[2] + lVar18;
              break;
            }
            *plVar4 = 0;
            lVar7 = lVar7 + -1;
            lVar18 = lVar18 - plVar4[3];
            plVar4 = plVar4 + 4;
          } while (lVar7 != 0);
        }
        lVar20 = lVar20 + lVar15;
        lVar19 = lVar19 + 1;
        puVar3 = (undefined8 *)((long)puVar3 + lVar15 * 4);
      } while (lVar20 < lVar14);
    }
    else {
      lVar19 = 0;
      lVar20 = 0;
      puVar3 = puVar17 + 4;
      puVar6 = puVar17 + 8;
      do {
        lVar5 = param_1[6];
        lVar7 = 0;
        puVar22 = (undefined8 *)(lVar5 + lVar18 * 4);
        puVar8 = puVar22 + 4;
        puVar10 = puVar3;
        puVar2 = puVar6;
        do {
          puVar23 = puVar2;
          puVar22 = puVar22 + 8;
          uVar24 = puVar10[-4];
          lVar7 = lVar7 + 0x10;
          puVar8[-3] = puVar10[-3];
          puVar8[-4] = uVar24;
          uVar24 = puVar10[-2];
          puVar8[-1] = puVar10[-1];
          puVar8[-2] = uVar24;
          uVar24 = *puVar10;
          puVar8[1] = puVar10[1];
          *puVar8 = uVar24;
          puVar2 = puVar10 + 3;
          uVar24 = puVar10[2];
          puVar10 = puVar10 + 8;
          puVar8[3] = *puVar2;
          puVar8[2] = uVar24;
          puVar8 = puVar8 + 8;
          puVar2 = puVar23 + 8;
        } while (lVar7 <= lVar15 + -0x10);
        for (; lVar7 <= lVar15 + -4; lVar7 = lVar7 + 4) {
          uVar24 = *puVar23;
          puVar22[1] = puVar23[1];
          *puVar22 = uVar24;
          puVar22 = puVar22 + 2;
          puVar23 = puVar23 + 2;
        }
        uVar1 = lVar15 - lVar7;
        if (uVar1 != 0 && lVar7 <= lVar15) {
          if ((7 < uVar1) &&
             ((uVar21 = lVar5 + (lVar18 + lVar7) * 4,
              (ulong)((long)puVar17 + (lVar15 + lVar15 * lVar19) * 4) <= uVar21 ||
              ((ulong)(lVar5 + (lVar15 + lVar18) * 4) <=
               (ulong)((long)puVar17 + (lVar7 + lVar15 * lVar19) * 4))))) {
            uVar11 = uVar1 & 0xfffffffffffffff8;
            lVar13 = lVar7 + lVar20;
            lVar7 = lVar7 + uVar11;
            puVar10 = (undefined8 *)((long)puVar17 + lVar13 * 4 + 0x10);
            puVar8 = (undefined8 *)(uVar21 + 0x10);
            uVar21 = uVar11;
            do {
              puVar22 = puVar10 + -1;
              uVar24 = puVar10[-2];
              uVar26 = puVar10[1];
              uVar25 = *puVar10;
              uVar21 = uVar21 - 8;
              puVar10 = puVar10 + 4;
              puVar8[-1] = *puVar22;
              puVar8[-2] = uVar24;
              puVar8[1] = uVar26;
              *puVar8 = uVar25;
              puVar8 = puVar8 + 4;
            } while (uVar21 != 0);
            if (uVar1 == uVar11) goto LAB_002c40d8;
          }
          lVar13 = lVar15 - lVar7;
          puVar9 = (undefined4 *)(lVar5 + (lVar7 + lVar18) * 4);
          puVar12 = (undefined4 *)((long)puVar17 + (lVar7 + lVar20) * 4);
          do {
            lVar13 = lVar13 + -1;
            *puVar9 = *puVar12;
            puVar9 = puVar9 + 1;
            puVar12 = puVar12 + 1;
          } while (lVar13 != 0);
        }
LAB_002c40d8:
        if ((int)lVar16 != 0) {
          plVar4 = local_a0;
          lVar7 = lVar16;
          do {
            lVar5 = *plVar4;
            *plVar4 = lVar5 + 1;
            if (lVar5 + 1 < plVar4[1]) {
              lVar18 = plVar4[2] + lVar18;
              break;
            }
            *plVar4 = 0;
            lVar7 = lVar7 + -1;
            lVar18 = lVar18 - plVar4[3];
            plVar4 = plVar4 + 4;
          } while (lVar7 != 0);
        }
        lVar20 = lVar20 + lVar15;
        lVar19 = lVar19 + 1;
        puVar3 = (undefined8 *)((long)puVar3 + lVar15 * 4);
        puVar6 = (undefined8 *)((long)puVar6 + lVar15 * 4);
      } while (lVar20 < lVar14);
    }
  }
  return;
}

