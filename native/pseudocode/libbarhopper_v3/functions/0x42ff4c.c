// rea decompile_all
// name: FUN_0042ff4c
// address: 0x42ff4c
// body: available
// range: 0x42ff4c-0x4300f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4300f4 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042ff4c(long param_1,char *param_2,long *param_3,ulong *param_4)

{
  byte bVar1;
  size_t __n;
  long lVar2;
  char *pcVar3;
  code *pcVar4;
  byte *pbVar5;
  undefined8 uVar6;
  void *__dest;
  ulong uVar7;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  if (param_3 == (long *)0x0) {
    pcVar4 = *(code **)(param_1 + 0x50);
    pcVar3 = "ptr != nullptr";
    uVar6 = 0x217;
LAB_00430008:
    (*pcVar4)(param_1 + 0x28,"%s:%d %s was not true.","third_party/tensorflow/lite/core/subgraph.cc"
              ,uVar6,pcVar3);
    return 1;
  }
  if (param_4 == (ulong *)0x0) {
    pcVar4 = *(code **)(param_1 + 0x50);
    pcVar3 = "bytes != nullptr";
    uVar6 = 0x218;
    goto LAB_00430008;
  }
  *param_3 = 0;
  *param_4 = 0;
  if (*(long *)(param_1 + 0x260) == 0) {
    return 1;
  }
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_00485ac0(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0043005c;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_004855e0(uVar7);
    local_58 = uVar7 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_2,__n);
LAB_0043005c:
  *(undefined1 *)((long)__dest + __n) = 0;
  lVar2 = FUN_001e69a8(*(undefined8 *)(param_1 + 0x260),&local_58);
  if (*(long *)(param_1 + 0x260) + 8 == lVar2) {
    uVar6 = 1;
  }
  else {
    pbVar5 = (byte *)(lVar2 + 0x38);
    if ((*pbVar5 & 1) == 0) {
      *param_3 = lVar2 + 0x39;
      bVar1 = *pbVar5;
    }
    else {
      *param_3 = *(long *)(lVar2 + 0x48);
      bVar1 = *pbVar5;
    }
    if ((bVar1 & 1) == 0) {
      uVar6 = 0;
      *param_4 = (ulong)(bVar1 >> 1);
    }
    else {
      uVar6 = 0;
      *param_4 = *(ulong *)(lVar2 + 0x40);
    }
  }
  if ((local_58 & 1) == 0) {
    return uVar6;
  }
  free(local_48);
  return uVar6;
}

