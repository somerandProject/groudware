// rea decompile_all
// name: FUN_004861bc
// address: 0x4861bc
// body: available
// range: 0x4861bc-0x4862f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4862f4 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004861bc(ulong *param_1,ulong param_2)

{
  ulong uVar1;
  byte bVar2;
  bool bVar3;
  void *__dest;
  ulong uVar4;
  ulong uVar5;
  void *__src;
  ulong uVar6;
  
  if (0xffffffffffffffef < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_00485ac0(param_1);
  }
  bVar2 = (byte)*param_1;
  if ((bVar2 & 1) == 0) {
    uVar6 = (ulong)(bVar2 >> 1);
    uVar4 = 0x16;
  }
  else {
    uVar6 = param_1[1];
    uVar4 = (*param_1 & 0xfffffffffffffffe) - 1;
  }
  uVar1 = uVar6;
  if (uVar6 <= param_2) {
    uVar1 = param_2;
  }
  uVar5 = (uVar1 + 0x10 & 0xfffffffffffffff0) - 1;
  if (uVar1 < 0x17) {
    uVar5 = 0x16;
  }
  if (uVar5 == uVar4) {
    return;
  }
  bVar3 = uVar5 == 0x16;
  if (bVar3) {
    __src = (void *)param_1[2];
    __dest = (void *)((long)param_1 + 1);
    if ((bVar2 & 1) == 0) {
LAB_0048626c:
      uVar4 = (ulong)(bVar2 >> 1);
      goto joined_r0x00486274;
    }
  }
  else {
    if (uVar4 < uVar5) {
      __dest = (void *)FUN_004855e0(uVar5 + 1);
    }
    else {
                    /* try { // try from 0048625c to 0048625f has its CatchHandler @ 004862f8 */
      __dest = (void *)FUN_004855e0(uVar5 + 1);
    }
    if ((bVar2 & 1) == 0) {
      __src = (void *)((long)param_1 + 1);
      goto LAB_0048626c;
    }
    __src = (void *)param_1[2];
  }
  uVar4 = param_1[1];
  bVar3 = true;
joined_r0x00486274:
  if (uVar4 != 0xffffffffffffffff) {
    memcpy(__dest,__src,uVar4 + 1);
  }
  if (bVar3) {
    free(__src);
  }
  if (uVar5 == 0x16) {
    *(char *)param_1 = (char)((int)uVar6 << 1);
  }
  else {
    *param_1 = uVar5 + 1 | 1;
    param_1[1] = uVar6;
    param_1[2] = (ulong)__dest;
  }
  return;
}

