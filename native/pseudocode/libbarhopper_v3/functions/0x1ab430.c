// rea decompile_all
// name: FUN_001ab430
// address: 0x1ab430
// body: available
// range: 0x1ab430-0x1ab577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ab4cc to 0x1abaa8 FUN_001abaa8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ab574 to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ab430(undefined8 *param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auStack_f0 [176];
  
  FUN_001ab8f0(param_1,0);
  *param_1 = &PTR_FUN_00493040;
  if ((int)(param_4 | param_3) < 0) {
    FUN_00450de8(auStack_f0,"./image/wimage/wimage.h",0x420,"width >= 0 && height >= 0",0x19);
    uVar3 = FUN_001a9344(auStack_f0,"Negative size: ");
  }
  else {
    puVar1 = param_1 + 2;
    uVar2 = FUN_001ab988(param_3,param_4,1,8,puVar1);
    if ((uVar2 & 1) != 0) {
      *puVar1 = param_2;
      if ((param_5 == 0) || (param_3 = param_5, 0 < (int)param_5)) {
        *(uint *)((long)param_1 + 0x24) = param_3;
      }
      FUN_001abaa8(param_1,puVar1);
      return;
    }
    FUN_00450de8(auStack_f0,"./image/wimage/wimage.h",0x425,
                 "WImageDataUtil::InitImageHeader(width, height, C, WImage<T>::Depth(), &header_)",
                 0x4f);
    uVar3 = FUN_001a9344(auStack_f0,"Dimension are too large and result in overflow. ");
  }
  uVar3 = FUN_001a9344(uVar3,"width: ");
  uVar3 = FUN_001ab970(uVar3,param_3);
  uVar3 = FUN_001a9344(uVar3,", height: ");
  uVar3 = FUN_001ab970(uVar3,param_4);
  uVar3 = FUN_001a9344(uVar3,", channels: ");
  FUN_001ab970(uVar3,1);
                    /* WARNING: Subroutine does not return */
  FUN_00450e0c(auStack_f0);
}

