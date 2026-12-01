// rea decompile_all
// name: FUN_002516d4
// address: 0x2516d4
// body: available
// range: 0x2516d4-0x251833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x251830 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002516d4(undefined8 param_1,undefined8 param_2,byte *param_3,int *param_4)

{
  size_t __n;
  byte *__src;
  bool bVar1;
  undefined4 uVar2;
  void *__dest;
  ulong uVar3;
  byte local_90 [16];
  void *local_80;
  byte local_78;
  void *local_68;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  if (param_4 == (int *)0x0) {
    return 1;
  }
  local_58 = 0;
  local_50 = 0;
  local_48 = (void *)0x0;
  __src = *(byte **)(param_3 + 0x10);
  bVar1 = (*param_3 & 1) != 0;
  __n = (ulong)(*param_3 >> 1);
  if (bVar1) {
    __n = *(size_t *)(param_3 + 8);
  }
  if (!bVar1) {
    __src = param_3 + 1;
  }
  if (0xffffffffffffffef < __n + 7) {
                    /* WARNING: Subroutine does not return */
    FUN_00485ac0(&local_58);
  }
  if (__n + 7 < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = (ulong)(byte)((int)__n << 1);
    if (__n == 0) goto LAB_0025177c;
  }
  else {
    uVar3 = __n + 0x17 & 0xfffffffffffffff0;
    __dest = (void *)FUN_004855e0(uVar3);
    local_58 = uVar3 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,__src,__n);
LAB_0025177c:
  *(undefined1 *)((long)__dest + __n) = 0;
  FUN_00486318(&local_58,"_dnodes",7);
  FUN_002510d8(local_90,param_2,&local_58,param_1,0);
  uVar2 = FUN_002506c0(local_90,param_1,param_4,(long)*param_4 * 4 + 4);
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return uVar2;
}

