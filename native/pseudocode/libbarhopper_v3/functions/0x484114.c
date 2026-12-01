// rea decompile_all
// name: FUN_00484114
// address: 0x484114
// body: available
// range: 0x484114-0x484263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x48423c to 0x4856b4 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x484260 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00484114(long *param_1,ulong param_2)

{
  ulong uVar1;
  long *__s;
  void *__s_00;
  void *pvVar2;
  long *plVar3;
  long *__src;
  size_t __n;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  __s_00 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)__s_00 >> 3) < param_2) {
    lVar6 = (long)__s_00 - *param_1 >> 3;
    uVar1 = lVar6 + param_2;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(param_1);
    }
    lVar4 = param_1[2] - *param_1;
    uVar5 = lVar4 >> 2;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xffffffffffffffe < (ulong)(lVar4 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      plVar3 = (long *)0x0;
    }
    else if ((uVar1 < 0x1d) && ((char)param_1[0x20] == '\0')) {
      *(undefined1 *)(param_1 + 0x20) = 1;
      plVar3 = param_1 + 4;
    }
    else {
      plVar3 = (long *)FUN_004855e0(uVar1 << 3);
    }
    __s = plVar3 + lVar6;
    memset(__s,0,param_2 * 8);
    __src = (long *)*param_1;
    __n = param_1[1] - (long)__src;
    if (0 < (long)__n) {
      memcpy((void *)((long)__s - __n),__src,__n);
      __src = (long *)*param_1;
    }
    *param_1 = (long)((long)__s - __n);
    param_1[1] = (long)(__s + param_2);
    param_1[2] = (long)(plVar3 + uVar1);
    if (__src != (long *)0x0) {
      if (__src != param_1 + 4) {
        free(__src);
        return;
      }
      *(undefined1 *)(param_1 + 0x20) = 0;
    }
  }
  else {
    pvVar2 = __s_00;
    if (param_2 != 0) {
      pvVar2 = (void *)(param_2 * 8 + (long)__s_00);
      memset(__s_00,0,param_2 * 8);
    }
    param_1[1] = (long)pvVar2;
  }
  return;
}

