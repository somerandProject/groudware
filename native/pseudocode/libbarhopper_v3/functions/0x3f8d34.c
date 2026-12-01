// rea decompile_all
// name: FUN_003f8d34
// address: 0x3f8d34
// body: available
// range: 0x3f8d34-0x3f8f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003f8d34(ulong param_1,ulong param_2,long param_3,long param_4,undefined4 *param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  if (param_1 != 0) {
    lVar16 = 0;
    uVar17 = 0;
    puVar18 = (undefined8 *)(param_3 + 0x10);
    puVar19 = (undefined8 *)(param_4 + 0x10);
    uVar15 = param_1;
    do {
      uVar6 = param_1 - lVar16 * param_2;
      uVar1 = param_2;
      if (uVar15 <= param_2) {
        uVar1 = uVar15;
      }
      uVar2 = param_2;
      if (uVar6 <= param_2) {
        uVar2 = uVar6;
      }
      uVar6 = param_2;
      if (param_1 - uVar17 <= param_2) {
        uVar6 = param_1 - uVar17;
      }
      if (uVar6 == 0) {
        puVar4 = param_5 + param_2;
        uVar12 = param_2;
        if (param_4 != 0) goto LAB_003f8d94;
LAB_003f8f00:
        memset(puVar4,0,uVar2 * 4);
        puVar4 = param_5 + param_2;
      }
      else {
        uVar8 = uVar1 & 0xfffffffffffffff8;
        lVar9 = lVar16 * param_2 * 4;
        if ((uVar2 < 8) ||
           ((puVar4 = (undefined4 *)(param_3 + lVar9), param_5 < puVar4 + uVar2 &&
            (puVar4 < param_5 + uVar2)))) {
          uVar12 = 0;
          puVar5 = param_5;
LAB_003f8e14:
          lVar13 = uVar1 - uVar12;
          puVar4 = puVar5;
          puVar7 = (undefined4 *)(param_3 + (uVar12 + uVar17) * 4);
          do {
            lVar13 = lVar13 + -1;
            puVar5 = puVar4 + 1;
            *puVar4 = *puVar7;
            puVar4 = puVar5;
            puVar7 = puVar7 + 1;
          } while (lVar13 != 0);
        }
        else {
          uVar12 = uVar2 & 0xfffffffffffffff8;
          puVar5 = param_5 + uVar12;
          puVar11 = (undefined8 *)(param_5 + 4);
          uVar14 = uVar8;
          puVar10 = puVar18;
          do {
            puVar3 = puVar10 + -1;
            uVar20 = puVar10[-2];
            uVar22 = puVar10[1];
            uVar21 = *puVar10;
            uVar14 = uVar14 - 8;
            puVar10 = puVar10 + 4;
            puVar11[-1] = *puVar3;
            puVar11[-2] = uVar20;
            puVar11[1] = uVar22;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar2 != uVar12) goto LAB_003f8e14;
        }
        uVar12 = param_2 - uVar6;
        puVar4 = puVar5 + uVar12;
        if (param_4 == 0) {
          param_5 = puVar5;
          goto LAB_003f8f00;
        }
        if (uVar6 != 0) {
          if ((uVar2 < 8) ||
             ((puVar7 = (undefined4 *)(param_4 + lVar9), puVar4 < puVar7 + uVar2 &&
              (puVar7 < puVar5 + param_2)))) {
            uVar6 = 0;
          }
          else {
            uVar6 = uVar2 & 0xfffffffffffffff8;
            puVar4 = puVar4 + uVar6;
            puVar10 = (undefined8 *)(puVar5 + ((param_2 + 4) - uVar1));
            puVar11 = puVar19;
            do {
              puVar3 = puVar11 + -1;
              uVar20 = puVar11[-2];
              uVar22 = puVar11[1];
              uVar21 = *puVar11;
              uVar8 = uVar8 - 8;
              puVar11 = puVar11 + 4;
              puVar10[-1] = *puVar3;
              puVar10[-2] = uVar20;
              puVar10[1] = uVar22;
              *puVar10 = uVar21;
              puVar10 = puVar10 + 4;
            } while (uVar8 != 0);
            if (uVar2 == uVar6) goto LAB_003f8d94;
          }
          lVar9 = uVar1 - uVar6;
          puVar5 = puVar4;
          puVar7 = (undefined4 *)(param_4 + (uVar6 + uVar17) * 4);
          do {
            lVar9 = lVar9 + -1;
            puVar4 = puVar5 + 1;
            *puVar5 = *puVar7;
            puVar5 = puVar4;
            puVar7 = puVar7 + 1;
          } while (lVar9 != 0);
        }
      }
LAB_003f8d94:
      uVar17 = uVar17 + param_2;
      param_5 = puVar4 + uVar12;
      uVar15 = uVar15 - param_2;
      lVar16 = lVar16 + 1;
      puVar18 = (undefined8 *)((long)puVar18 + param_2 * 4);
      puVar19 = (undefined8 *)((long)puVar19 + param_2 * 4);
    } while (uVar17 < param_1);
  }
  return;
}

