// rea decompile_all
// name: FUN_001cebc0
// address: 0x1cebc0
// body: available
// range: 0x1cebc0-0x1ced2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cebc0(long *param_1,float *param_2,long *param_3)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_48 [24];
  
  uVar3 = *(uint *)(param_3 + 1);
  uVar4 = *(uint *)((long)param_3 + 0xc);
  FUN_001bdb2c(auStack_48,(long)(int)(uVar3 << 1));
  for (uVar6 = 0; uVar6 != (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU)); uVar6 = uVar6 + 1) {
    fVar11 = param_2[1] * (float)(int)uVar6 + param_2[2];
    fVar12 = param_2[4] * (float)(int)uVar6 + param_2[5];
    puVar5 = (undefined1 *)(*param_3 + (long)(int)((int)param_3[2] * uVar6));
    for (uVar7 = (ulong)(uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU)); uVar7 != 0; uVar7 = uVar7 - 1)
    {
      fVar13 = fVar11;
      if (fVar11 <= 0.0) {
        fVar13 = 0.0;
      }
      fVar14 = fVar12;
      if (fVar12 <= 0.0) {
        fVar14 = 0.0;
      }
      fVar15 = (float)((int)param_1[1] + -2);
      fVar16 = (float)(*(int *)((long)param_1 + 0xc) + -2);
      if (fVar13 <= fVar15) {
        fVar15 = fVar13;
      }
      if (fVar14 <= fVar16) {
        fVar16 = fVar14;
      }
      lVar9 = *param_1;
      fVar13 = fVar15 - (float)(int)fVar15;
      lVar1 = (long)(int)param_1[2] * (long)(int)fVar16 + (long)(int)fVar15;
      pbVar2 = (byte *)(lVar9 + lVar1);
      lVar1 = lVar1 + (int)param_1[2];
      uVar8 = (uint)*pbVar2;
      uVar10 = (uint)*(byte *)(lVar9 + lVar1);
      fVar14 = fVar13 * (float)(int)(pbVar2[1] - uVar8) + (float)uVar8;
      *puVar5 = (char)(int)(fVar14 + (fVar16 - (float)(int)fVar16) *
                                     ((fVar13 * (float)(int)(*(byte *)(lVar9 + (int)lVar1 + 1) -
                                                            uVar10) + (float)uVar10) - fVar14) + 0.5
                           );
      fVar11 = fVar11 + *param_2;
      fVar12 = fVar12 + param_2[3];
      puVar5 = puVar5 + 1;
    }
  }
  FUN_001ab3e8(auStack_48);
  return;
}

