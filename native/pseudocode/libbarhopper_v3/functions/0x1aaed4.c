// rea decompile_all
// name: FUN_001aaed4
// address: 0x1aaed4
// body: available
// range: 0x1aaed4-0x1ab033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ab030 to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001aaed4(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4,
            undefined8 param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long local_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  long local_198 [3];
  undefined8 local_180;
  undefined1 auStack_178 [40];
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined4 local_fc;
  undefined8 local_f8;
  long local_f0;
  long lStack_e8;
  undefined8 local_e0;
  
  local_140 = param_1[2];
  uStack_148 = param_1[1];
  local_150 = *param_1;
  uStack_104 = *(undefined8 *)((long)param_2 + 0x34);
  uStack_120 = param_2[3];
  local_128 = param_2[2];
  uStack_118 = param_2[4];
  uStack_130 = param_2[1];
  local_138 = *param_2;
  uStack_108 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0x2c) >> 0x20);
  uStack_110 = (undefined4)param_2[5];
  local_10c = (undefined4)((ulong)param_2[5] >> 0x20);
  local_f8 = 0x3e4ccccd3e4ccccd;
  local_fc = param_4;
  FUN_001ab3b8(local_198);
  uVar1 = FUN_001b0edc(&local_150,local_198);
  if ((uVar1 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    local_1b0 = local_198[0];
    local_1a8 = local_180;
    local_1a0 = (undefined4)local_180;
    if (local_198[0] == 0) {
      FUN_00450de8(&local_f0,"./photos/vision/barhopper/mobile/image/luminance.h",0x13,
                   "data != nullptr",0xf);
                    /* WARNING: Subroutine does not return */
      FUN_00450e0c(&local_f0);
    }
    local_f0 = 0;
    lStack_e8 = 0;
    local_e0 = 0;
    FUN_001ade9c(&local_1b0,param_3,&local_f0);
    lVar4 = 0;
    uVar3 = 0;
    for (uVar1 = 0; uVar1 < (ulong)((lStack_e8 - local_f0) / 0x550); uVar1 = uVar1 + 1) {
      uVar2 = FUN_001c5d04(auStack_178,local_f0 + lVar4);
      if ((uVar2 & 1) != 0) {
        FUN_001ab110(param_5,local_f0 + lVar4);
        uVar3 = 1;
      }
      lVar4 = lVar4 + 0x550;
    }
    FUN_001ac6b8(&local_f0);
  }
  FUN_001ab3cc(local_198);
  return uVar3;
}

