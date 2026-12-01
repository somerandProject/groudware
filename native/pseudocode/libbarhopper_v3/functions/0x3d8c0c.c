// rea decompile_all
// name: FUN_003d8c0c
// address: 0x3d8c0c
// body: available
// range: 0x3d8c0c-0x3d8d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3d8cf4 to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3d8d84 to 0x1bf95c FUN_001bf95c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3d8d88 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d8c0c(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 local_90;
  char local_88;
  long local_80 [4];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((long *)param_1[4] == (long *)0x0) {
LAB_003d8cf4:
                    /* WARNING: Subroutine does not return */
    FUN_001bf95c();
  }
  uVar2 = (**(code **)(*(long *)param_1[4] + 0x30))();
  if ((uVar2 & 1) == 0) {
    if (*param_2 < 1) {
LAB_003d8c98:
      local_88 = '\x01';
      local_90 = param_4;
      FUN_0048540c(param_4);
      plVar5 = (long *)param_1[4];
      if (plVar5 == (long *)0x0) {
        local_60 = (long *)0x0;
                    /* WARNING: Subroutine does not return */
        FUN_001bf95c();
      }
      if (param_1 == plVar5) {
        local_60 = local_80;
        (**(code **)(*plVar5 + 0x18))(plVar5,local_80);
      }
      else {
        local_60 = (long *)(**(code **)(*plVar5 + 0x10))();
      }
      while (local_60 != (long *)0x0) {
        uVar2 = (**(code **)(*local_60 + 0x30))();
        if ((uVar2 & 1) != 0) {
          if (local_80 == local_60) {
            pcVar6 = *(code **)(*local_60 + 0x20);
LAB_003d8d44:
            (*pcVar6)();
          }
          else if (local_60 != (long *)0x0) {
            pcVar6 = *(code **)(*local_60 + 0x28);
            goto LAB_003d8d44;
          }
          if (local_88 != '\0') {
            FUN_00485438(local_90);
          }
          goto LAB_003d8d58;
        }
        FUN_00465930(param_3,&local_90);
      }
      goto LAB_003d8cf4;
    }
    lVar3 = FUN_00465890();
    do {
      lVar4 = FUN_00465890();
      if (*param_2 <= lVar4 - lVar3) goto LAB_003d8c98;
      if ((long *)param_1[4] == (long *)0x0) goto LAB_003d8cf4;
      uVar2 = (**(code **)(*(long *)param_1[4] + 0x30))();
    } while ((uVar2 & 1) == 0);
  }
LAB_003d8d58:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

