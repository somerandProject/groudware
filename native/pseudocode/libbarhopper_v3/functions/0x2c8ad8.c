// rea decompile_all
// name: FUN_002c8ad8
// address: 0x2c8ad8
// body: available
// range: 0x2c8ad8-0x2c8ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c8ad8(int param_1,int param_2,int param_3,int param_4,long param_5,int param_6,
                 undefined8 param_7,int param_8,undefined8 *param_9,int param_10,int param_11,
                 int param_12,long param_13)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (0 < param_8) {
    param_4 = param_6 + param_4;
    iVar8 = 0;
    if (param_1 == 2) {
      iVar9 = -param_6;
      do {
        iVar2 = (param_6 + 1) - iVar8 * param_2;
        iVar3 = (param_4 + 1) - iVar8 * param_2;
        if (iVar2 < 0) {
          iVar2 = iVar2 + 1;
        }
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        iVar1 = iVar2 >> 1;
        if (iVar2 >> 1 <= param_10) {
          iVar1 = param_10;
        }
        iVar2 = iVar3 >> 1;
        if (param_11 <= iVar3 >> 1) {
          iVar2 = param_11;
        }
        if (0 < iVar2 - iVar1) {
          uVar11 = param_9[1];
          uVar10 = *param_9;
          uVar13 = param_9[3];
          uVar12 = param_9[2];
          uVar5 = (ulong)(uint)(iVar2 - iVar1);
          puVar6 = (undefined8 *)(param_5 + 0x10 + (long)(param_3 * (iVar9 + iVar1 * 2)) * 4);
          puVar7 = (undefined8 *)(param_13 + 0x10 + (long)((iVar1 - param_10) * param_12) * 4);
          do {
            puVar4 = puVar6 + -1;
            uVar14 = puVar6[-2];
            uVar16 = puVar6[1];
            uVar15 = *puVar6;
            uVar5 = uVar5 - 1;
            puVar6 = (undefined8 *)((long)puVar6 + (long)(param_3 * param_1) * 4);
            puVar7[-1] = CONCAT44((float)((ulong)uVar11 >> 0x20) * (float)((ulong)*puVar4 >> 0x20) +
                                  (float)((ulong)puVar7[-1] >> 0x20),
                                  (float)uVar11 * (float)*puVar4 + (float)puVar7[-1]);
            puVar7[-2] = CONCAT44((float)((ulong)uVar10 >> 0x20) * (float)((ulong)uVar14 >> 0x20) +
                                  (float)((ulong)puVar7[-2] >> 0x20),
                                  (float)uVar10 * (float)uVar14 + (float)puVar7[-2]);
            puVar7[1] = CONCAT44((float)((ulong)uVar13 >> 0x20) * (float)((ulong)uVar16 >> 0x20) +
                                 (float)((ulong)puVar7[1] >> 0x20),
                                 (float)uVar13 * (float)uVar16 + (float)puVar7[1]);
            *puVar7 = CONCAT44((float)((ulong)uVar12 >> 0x20) * (float)((ulong)uVar15 >> 0x20) +
                               (float)((ulong)*puVar7 >> 0x20),
                               (float)uVar12 * (float)uVar15 + (float)*puVar7);
            puVar7 = puVar7 + 4;
          } while (uVar5 != 0);
        }
        iVar8 = iVar8 + 1;
        param_9 = (undefined8 *)((long)param_9 + (long)param_12 * 4);
        iVar9 = iVar9 + param_2;
      } while (iVar8 != param_8);
    }
    else {
      iVar9 = -param_6;
      iVar2 = param_4 + 3;
      if (param_1 != 4) {
        iVar2 = param_4 + param_1 + -1;
      }
      do {
        iVar3 = 0;
        if (param_1 != 0) {
          iVar3 = ((param_1 + -1 + param_6) - iVar8 * param_2) / param_1;
        }
        iVar1 = 0;
        if (param_1 != 0) {
          iVar1 = (iVar2 - iVar8 * param_2) / param_1;
        }
        if (iVar3 <= param_10) {
          iVar3 = param_10;
        }
        if (param_11 <= iVar1) {
          iVar1 = param_11;
        }
        if (0 < iVar1 - iVar3) {
          uVar11 = param_9[1];
          uVar10 = *param_9;
          uVar13 = param_9[3];
          uVar12 = param_9[2];
          uVar5 = (ulong)(uint)(iVar1 - iVar3);
          puVar6 = (undefined8 *)(param_5 + 0x10 + (long)(param_3 * (iVar9 + param_1 * iVar3)) * 4);
          puVar7 = (undefined8 *)(param_13 + 0x10 + (long)((iVar3 - param_10) * param_12) * 4);
          do {
            puVar4 = puVar6 + -1;
            uVar14 = puVar6[-2];
            uVar16 = puVar6[1];
            uVar15 = *puVar6;
            uVar5 = uVar5 - 1;
            puVar6 = (undefined8 *)((long)puVar6 + (long)(param_3 * param_1) * 4);
            puVar7[-1] = CONCAT44((float)((ulong)uVar11 >> 0x20) * (float)((ulong)*puVar4 >> 0x20) +
                                  (float)((ulong)puVar7[-1] >> 0x20),
                                  (float)uVar11 * (float)*puVar4 + (float)puVar7[-1]);
            puVar7[-2] = CONCAT44((float)((ulong)uVar10 >> 0x20) * (float)((ulong)uVar14 >> 0x20) +
                                  (float)((ulong)puVar7[-2] >> 0x20),
                                  (float)uVar10 * (float)uVar14 + (float)puVar7[-2]);
            puVar7[1] = CONCAT44((float)((ulong)uVar13 >> 0x20) * (float)((ulong)uVar16 >> 0x20) +
                                 (float)((ulong)puVar7[1] >> 0x20),
                                 (float)uVar13 * (float)uVar16 + (float)puVar7[1]);
            *puVar7 = CONCAT44((float)((ulong)uVar12 >> 0x20) * (float)((ulong)uVar15 >> 0x20) +
                               (float)((ulong)*puVar7 >> 0x20),
                               (float)uVar12 * (float)uVar15 + (float)*puVar7);
            puVar7 = puVar7 + 4;
          } while (uVar5 != 0);
        }
        iVar8 = iVar8 + 1;
        param_9 = (undefined8 *)((long)param_9 + (long)param_12 * 4);
        iVar9 = iVar9 + param_2;
      } while (iVar8 != param_8);
    }
  }
  return;
}

