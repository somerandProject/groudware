// rea decompile_all
// name: FUN_003d6f68
// address: 0x3d6f68
// body: available
// range: 0x3d6f68-0x3d70e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3d70dc to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3d70e0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003d6f68(long param_1)

{
  long lVar1;
  char *__s;
  size_t __n;
  ulong uVar2;
  code *pcVar3;
  uint uVar4;
  void *__dest;
  undefined **local_b0;
  long lStack_a8;
  long *local_90;
  undefined **local_80;
  size_t local_78;
  void *local_70;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar4 = (uint)*(byte *)(param_1 + 0xa8);
  if (*(byte *)(param_1 + 0xa8) != 0) goto LAB_003d70ac;
  __s = getenv("RUY_PATHS");
  if (__s == (char *)0x0) {
LAB_003d7038:
    lStack_a8 = param_1 + 0xac;
    local_60 = &local_80;
    local_80 = &PTR_FUN_004966b8;
    local_b0 = &PTR_FUN_00496748;
    local_90 = (long *)&local_b0;
    uVar2 = FUN_003d8f94();
    if (&local_b0 == (undefined ***)local_90) {
      pcVar3 = *(code **)(*local_90 + 0x20);
LAB_003d7090:
      (*pcVar3)(local_90);
    }
    else if (local_90 != (long *)0x0) {
      pcVar3 = *(code **)(*local_90 + 0x28);
      goto LAB_003d7090;
    }
    uVar4 = 0x3f;
    if ((uVar2 & 1) == 0) {
      uVar4 = 0x1f;
    }
  }
  else {
    __n = strlen(__s);
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      FUN_00485ac0(&local_80);
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_80 | 1);
      local_80 = (undefined **)CONCAT71(local_80._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_003d6ff8;
    }
    else {
      uVar2 = __n + 0x10 & 0xfffffffffffffff0;
      __dest = (void *)FUN_004855e0(uVar2);
      local_80 = (undefined **)(uVar2 | 1);
      local_78 = __n;
      local_70 = __dest;
LAB_003d6ff8:
      memcpy(__dest,__s,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    uVar4 = FUN_00487430(&local_80,0,0x10);
    if (((ulong)local_80 & 1) != 0) {
      free(local_70);
    }
    if ((uVar4 & 0xff) == 0) goto LAB_003d7038;
  }
  *(char *)(param_1 + 0xa8) = (char)uVar4;
LAB_003d70ac:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

