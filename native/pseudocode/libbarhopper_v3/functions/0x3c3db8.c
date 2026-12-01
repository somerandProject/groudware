// rea decompile_all
// name: thunk_FUN_003cabb0
// address: 0x3c3db8
// body: available
// range: 0x3c3db8-0x3c3dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003cabb0(undefined8 *param_1,int *param_2,long param_3,uint param_4,int param_5,
                       long param_6,uint param_7,long param_8)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if ((0 < (int)param_7) && (0 < (int)param_4)) {
    iVar3 = *param_2;
    uVar7 = 0;
    do {
      uVar8 = 0;
      puVar9 = param_1;
      iVar5 = iVar3;
      do {
        uVar2 = uVar8 + 1;
        iVar4 = param_2[uVar2];
        fVar11 = 0.0;
        fVar12 = 0.0;
        fVar13 = 0.0;
        fVar14 = 0.0;
        if (iVar5 < iVar4) {
          lVar6 = (long)iVar5;
          fVar11 = 0.0;
          fVar12 = 0.0;
          fVar13 = 0.0;
          fVar14 = 0.0;
          puVar10 = puVar9;
          do {
            lVar1 = lVar6 * 4;
            lVar6 = lVar6 + 1;
            puVar9 = (undefined8 *)
                     (param_6 + uVar7 * (long)param_5 * 4 + (long)*(int *)(param_3 + lVar1) * 0x10);
            uVar16 = puVar9[1];
            uVar15 = *puVar9;
            puVar9 = puVar10 + 2;
            fVar11 = fVar11 + (float)uVar15 * (float)*puVar10;
            fVar12 = fVar12 + (float)((ulong)uVar15 >> 0x20) * (float)((ulong)*puVar10 >> 0x20);
            fVar13 = fVar13 + (float)uVar16 * (float)puVar10[1];
            fVar14 = fVar14 + (float)((ulong)uVar16 >> 0x20) * (float)((ulong)puVar10[1] >> 0x20);
            puVar10 = puVar9;
          } while (lVar6 < iVar4);
        }
        lVar6 = (uVar7 * param_4 + (long)(int)uVar8) * 4;
        *(float *)(param_8 + lVar6) =
             fVar11 + fVar12 + fVar13 + fVar14 + *(float *)(param_8 + lVar6);
        uVar8 = uVar2;
        iVar5 = iVar4;
      } while (uVar2 != param_4);
      uVar7 = uVar7 + 1;
    } while (uVar7 != param_7);
  }
  return;
}

