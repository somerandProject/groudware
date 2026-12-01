// rea decompile_all
// name: thunk_FUN_003caa14
// address: 0x3c3e50
// body: available
// range: 0x3c3e50-0x3c3e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003caa14(float param_1,undefined1 (*param_2) [16],uint param_3)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  long lVar3;
  float *pfVar4;
  undefined1 (*pauVar5) [16];
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  
  fVar6 = -param_1;
  if ((int)param_3 < 4) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    pauVar5 = param_2;
    do {
      uVar2 = uVar2 + 4;
      auVar9._4_4_ = param_1;
      auVar9._0_4_ = param_1;
      auVar9._8_4_ = param_1;
      auVar9._12_4_ = param_1;
      auVar9 = NEON_fmin(auVar9,*pauVar5,4);
      auVar1._4_4_ = fVar6;
      auVar1._0_4_ = fVar6;
      auVar1._8_4_ = fVar6;
      auVar1._12_4_ = fVar6;
      auVar9 = NEON_fmax(auVar1,auVar9,4);
      *(long *)(*pauVar5 + 8) = auVar9._8_8_;
      *(long *)*pauVar5 = auVar9._0_8_;
      pauVar5 = pauVar5 + 1;
    } while ((long)uVar2 <= (long)(int)(param_3 - 4));
  }
  if ((int)uVar2 < (int)param_3) {
    lVar3 = (ulong)param_3 - (uVar2 & 0xffffffff);
    pfVar4 = (float *)(*param_2 + (uVar2 & 0xffffffff) * 4);
    do {
      fVar7 = *pfVar4;
      if (param_1 <= *pfVar4) {
        fVar7 = param_1;
      }
      fVar8 = fVar6;
      if (fVar6 <= fVar7) {
        fVar8 = fVar7;
      }
      lVar3 = lVar3 + -1;
      *pfVar4 = fVar8;
      pfVar4 = pfVar4 + 1;
    } while (lVar3 != 0);
  }
  return;
}

