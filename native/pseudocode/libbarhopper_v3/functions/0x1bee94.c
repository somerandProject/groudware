// rea decompile_all
// name: FUN_001bee94
// address: 0x1bee94
// body: available
// range: 0x1bee94-0x1befdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bee94(undefined8 *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,long param_7,undefined8 *param_8,undefined8 *param_9)

{
  long lVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar7;
  undefined1 auVar6 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar12 = param_8[1];
  uVar11 = NEON_rev64(*(undefined8 *)(param_7 + 0x148),4);
  uVar10 = NEON_rev64(*(undefined8 *)(param_7 + 0x150),4);
  fVar3 = ((float)*param_8 / (float)uVar11) * param_5 + param_3;
  fVar7 = ((float)((ulong)*param_8 >> 0x20) / (float)((ulong)uVar11 >> 0x20)) * param_4 + param_2;
  fVar4 = expf((float)((ulong)uVar12 >> 0x20) / (float)((ulong)uVar10 >> 0x20));
  fVar5 = expf((float)uVar12 / (float)uVar10);
  fVar5 = fVar5 * param_5 * 0.5;
  fVar4 = fVar4 * param_4 * 0.5;
  auVar8._0_4_ = fVar3 - fVar5;
  auVar8._4_4_ = fVar7 - fVar4;
  auVar8._8_4_ = fVar3 - fVar5;
  auVar8._12_4_ = fVar7 - fVar4;
  auVar6._0_4_ = fVar3 + fVar5;
  auVar6._4_4_ = fVar7 + fVar4;
  auVar6._8_4_ = fVar3 + fVar5;
  auVar6._12_4_ = fVar7 + fVar4;
  auVar6 = NEON_ext(auVar8,auVar6,0xc,1);
  auVar9 = NEON_ext(auVar6,auVar8,4,1);
  auVar6 = NEON_ext(auVar6,auVar6,8,1);
  auVar6 = NEON_ext(auVar9,auVar6,0xc,1);
  fVar3 = auVar6._4_4_ * param_6;
  auVar9._0_8_ = CONCAT44(fVar3,auVar6._0_4_ * param_6);
  auVar9._8_4_ = auVar6._8_4_ * param_6;
  auVar9._12_4_ = auVar6._12_4_ * param_6;
  auVar6 = NEON_ext(auVar9,auVar9,0xc,1);
  param_9[5] = auVar6._8_8_;
  param_9[4] = auVar6._0_8_;
  iVar2 = *(int *)(param_7 + 0x90);
  if (iVar2 == 0) {
    auVar6 = NEON_ext(auVar9,auVar9,0xc,1);
    *param_9 = auVar6._0_8_;
    *(float *)(param_9 + 1) = fVar3;
    *(long *)((long)param_9 + 0x14) = auVar9._8_8_;
    *(undefined8 *)((long)param_9 + 0xc) = auVar9._0_8_;
    *(float *)((long)param_9 + 0x1c) = auVar9._8_4_;
  }
  else {
    for (lVar1 = 0; lVar1 < iVar2; lVar1 = lVar1 + 1) {
      uVar10 = NEON_rev64(param_8[lVar1 + 2],4);
      param_9[lVar1] =
           CONCAT44((((float)((ulong)uVar10 >> 0x20) /
                     (float)((ulong)*(undefined8 *)(param_7 + 0x158) >> 0x20)) * param_5 + param_3)
                    * param_6,
                    (((float)uVar10 / (float)*(undefined8 *)(param_7 + 0x158)) * param_4 + param_2)
                    * param_6);
      iVar2 = *(int *)(param_7 + 0x90);
    }
  }
  *param_1 = 0;
  return;
}

