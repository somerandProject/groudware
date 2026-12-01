// rea decompile_all
// name: thunk_FUN_003cb080
// address: 0x3c3e70
// body: available
// range: 0x3c3e70-0x3c3e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool thunk_FUN_003cb080(undefined8 *param_1,uint param_2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  float *pfVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  float fVar8;
  
  if ((int)(param_2 & 0xfffffffc) < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    puVar6 = param_1;
    do {
      auVar2._4_4_ = -(uint)((float)((ulong)*puVar6 >> 0x20) == 0.0);
      auVar2._0_4_ = -(uint)((float)*puVar6 == 0.0);
      auVar2._8_4_ = -(uint)((float)puVar6[1] == 0.0);
      auVar2._12_4_ = -(uint)((float)((ulong)puVar6[1] >> 0x20) == 0.0);
      iVar7 = NEON_uminv(auVar2,4);
      if (iVar7 == 0) {
        return false;
      }
      uVar3 = uVar3 + 4;
      puVar6 = puVar6 + 2;
    } while (uVar3 < (param_2 & 0xfffffffc));
  }
  if ((int)param_2 <= (int)uVar3) {
    return true;
  }
  pfVar4 = (float *)((long)param_1 + (uVar3 & 0xffffffff) * 4);
  lVar5 = ~(uVar3 & 0xffffffff) + (ulong)param_2;
  do {
    fVar8 = *pfVar4;
    if (fVar8 != 0.0) break;
    bVar1 = lVar5 != 0;
    pfVar4 = pfVar4 + 1;
    lVar5 = lVar5 + -1;
  } while (bVar1);
  return fVar8 == 0.0;
}

