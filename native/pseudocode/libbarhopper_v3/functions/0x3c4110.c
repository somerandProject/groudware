// rea decompile_all
// name: FUN_003c4110
// address: 0x3c4110
// body: available
// range: 0x3c4110-0x3c41eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c4110(long param_1,uint param_2,int param_3,undefined8 *param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  void *pvVar18;
  ulong uVar19;
  long lVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  long lVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  
  pvVar18 = malloc((long)(int)(param_3 * param_2) + 4);
  pvVar1 = pvVar18;
  if (((ulong)pvVar18 & 3) != 0) {
    pvVar1 = (void *)(((ulong)pvVar18 & 0xfffffffffffffffc) + 4);
  }
  *param_4 = pvVar18;
  if (0 < (int)param_2) {
    uVar19 = 0;
    lVar20 = (long)param_3;
    do {
      lVar25 = uVar19 * lVar20;
      if (((uint)uVar19 | 1) * param_3 != (int)lVar25) {
        puVar21 = (undefined4 *)(param_1 + (uVar19 | 1) * lVar20);
        puVar22 = (undefined4 *)(param_1 + (uVar19 | 3) * lVar20);
        puVar23 = (undefined4 *)(param_1 + (uVar19 | 2) * lVar20);
        puVar24 = (undefined4 *)(param_1 + lVar25);
        puVar26 = (undefined4 *)((long)pvVar1 + lVar25);
        puVar27 = puVar21;
        do {
          uVar2 = *puVar24;
          uVar3 = puVar24[1];
          uVar4 = puVar24[2];
          uVar5 = puVar24[3];
          puVar24 = puVar24 + 4;
          uVar6 = *puVar27;
          uVar7 = puVar27[1];
          uVar8 = puVar27[2];
          uVar9 = puVar27[3];
          puVar27 = puVar27 + 4;
          uVar10 = *puVar23;
          uVar11 = puVar23[1];
          uVar12 = puVar23[2];
          uVar13 = puVar23[3];
          puVar23 = puVar23 + 4;
          uVar14 = *puVar22;
          uVar15 = puVar22[1];
          uVar16 = puVar22[2];
          uVar17 = puVar22[3];
          puVar22 = puVar22 + 4;
          *puVar26 = uVar2;
          puVar26[1] = uVar6;
          puVar26[2] = uVar10;
          puVar26[3] = uVar14;
          puVar26[4] = uVar3;
          puVar26[5] = uVar7;
          puVar26[6] = uVar11;
          puVar26[7] = uVar15;
          puVar26[8] = uVar4;
          puVar26[9] = uVar8;
          puVar26[10] = uVar12;
          puVar26[0xb] = uVar16;
          puVar26[0xc] = uVar5;
          puVar26[0xd] = uVar9;
          puVar26[0xe] = uVar13;
          puVar26[0xf] = uVar17;
          puVar26 = puVar26 + 0x10;
        } while (puVar24 != puVar21);
      }
      uVar19 = uVar19 + 4;
    } while ((long)uVar19 < (long)(ulong)param_2);
  }
  return;
}

