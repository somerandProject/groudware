// rea decompile_all
// name: FUN_0042d92c
// address: 0x42d92c
// body: available
// range: 0x42d92c-0x42daab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42daa0 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42daa8 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042d92c(long param_1,undefined8 param_2,size_t param_3,void *param_4,long param_5)

{
  long lVar1;
  size_t __n;
  void *__s;
  void *__dest;
  undefined8 uVar2;
  ulong uVar3;
  ulong __n_00;
  void *local_78;
  void *local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  void *local_50;
  undefined4 local_44;
  
  if (*(size_t *)(param_1 + 0x30) == param_3) {
    if (param_3 != 0) {
      memset(param_4,0,param_3);
    }
    local_44 = 0;
    local_60 = (void *)0x0;
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
    uVar3 = *(long *)(param_1 + 0x40) - *(long *)(param_1 + 0x38);
    if ((uVar3 & 0x3ffffffff) == 0) {
      local_78 = (void *)0x0;
      local_70 = (void *)0x0;
      local_68 = (void *)0x0;
    }
    else {
      if ((uVar3 & 0x3ffffffff) >> 0x21 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00488a90(&local_60);
      }
      __n_00 = uVar3 & 0x3ffffffff;
      __s = (void *)FUN_004855e0(__n_00);
      local_50 = (void *)((long)__s + ((long)(uVar3 * 0x40000000) >> 0x20) * 4);
      lVar1 = __n_00 + (long)__s;
      local_60 = __s;
      memset(__s,0,__n_00);
      __n = lVar1 - (long)__s;
      local_78 = (void *)0x0;
      local_70 = (void *)0x0;
      local_68 = (void *)0x0;
      local_58 = (void *)lVar1;
      if (__n != 0) {
        if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(&local_78);
        }
        __dest = (void *)FUN_004855e0(__n);
        local_68 = (void *)((long)__dest + ((long)__n >> 2) * 4);
        local_78 = __dest;
        memcpy(__dest,__s,__n);
        local_70 = (void *)((long)__dest + __n);
      }
    }
    FUN_0042d53c(param_1,param_2,&local_78,0,0,&local_44,param_4);
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      free(local_78);
    }
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
    uVar2 = 0;
  }
  else {
    if (param_5 != 0) {
      (**(code **)(param_5 + 0x28))
                (param_5,"unexpected buffer size for densified data, expected %lld.\n",
                 *(size_t *)(param_1 + 0x30));
    }
    uVar2 = 1;
  }
  return uVar2;
}

