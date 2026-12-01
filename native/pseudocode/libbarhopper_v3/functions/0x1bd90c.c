// rea decompile_all
// name: FUN_001bd90c
// address: 0x1bd90c
// body: available
// range: 0x1bd90c-0x1bdab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bdaac to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bdab0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bd90c(undefined8 *param_1,long param_2)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined **ppuVar6;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined **local_138;
  char *pcStack_130;
  long *local_128;
  undefined **local_88;
  undefined **local_80;
  long lStack_78;
  undefined ***local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  ppuVar6 = *(undefined ***)(param_2 + 0x50);
  ppuVar2 = &PTR_PTR_004a1080;
  if (ppuVar6 != (undefined **)0x0) {
    ppuVar2 = ppuVar6;
  }
  local_138 = &PTR_PTR_004a0f48;
  ppuVar1 = &PTR_PTR_004a0f48;
  if ((undefined **)ppuVar2[3] != (undefined **)0x0) {
    ppuVar1 = (undefined **)ppuVar2[3];
  }
  if (*(int *)(ppuVar1 + 0xe) == 1) {
    lVar4 = FUN_001abb8c(*(undefined4 *)(param_2 + 0x28),0,"options_.extra_scales_size() == 0");
    if (lVar4 != 0) {
      FUN_001a996c(&local_148,lVar4);
      FUN_00450de8(&local_138,
                   "photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc",0xef,
                   local_148,uStack_140);
                    /* WARNING: Subroutine does not return */
      FUN_00450e0c(&local_138);
    }
    ppuVar6 = *(undefined ***)(param_2 + 0x50);
  }
  local_60 = &local_80;
  local_80 = &PTR_FUN_00493c60;
  ppuVar2 = &PTR_PTR_004a1080;
  if (ppuVar6 != (undefined **)0x0) {
    ppuVar2 = ppuVar6;
  }
  local_88 = &PTR_PTR_004a1080;
  lStack_78 = param_2;
  FUN_00236d80(&local_88,param_2 + 400,&local_80,ppuVar2);
  local_138 = (undefined **)0xf3;
  pcStack_130 = "photos/vision/barhopper/deep_learning/detector/barcode_detector_client.cc";
  plVar5 = (long *)FUN_001bc6d4(&local_88);
  local_128 = plVar5;
  FUN_001ab3ac(local_88);
  FUN_001bf964(&local_80);
  if ((plVar5 == (long *)0x0) || (*plVar5 == 0)) {
    FUN_001c0b6c(&local_138);
    ppuVar2 = &PTR_PTR_004a1080;
    if (*(undefined ***)(param_2 + 0x50) != (undefined **)0x0) {
      ppuVar2 = *(undefined ***)(param_2 + 0x50);
    }
    ppuVar6 = &PTR_PTR_004a0f48;
    if ((undefined **)ppuVar2[3] != (undefined **)0x0) {
      ppuVar6 = (undefined **)ppuVar2[3];
    }
    local_138 = &PTR_PTR_004a0f48;
    *(bool *)(param_2 + 0x172) = *(int *)(ppuVar6 + 0xe) == 1 || *(int *)(ppuVar6 + 0xe) == 4;
    *param_1 = 0;
  }
  else {
    FUN_001c0bf4(param_1,&local_138);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

