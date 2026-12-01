// rea decompile_all
// name: FUN_0043d7e8
// address: 0x43d7e8
// body: available
// range: 0x43d7e8-0x43d93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43d938 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0043d7e8(char *param_1)

{
  long *plVar1;
  undefined1 auVar2 [8];
  long *__ptr;
  size_t sVar3;
  long *plVar4;
  bool bVar5;
  long *plVar6;
  ulong uVar7;
  undefined1 local_58 [8];
  size_t local_50;
  long *plStack_48;
  
  if (param_1 == (char *)0x0) {
    return false;
  }
  sVar3 = strlen(param_1);
  if (0xffffffffffffffef < sVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_00485ac0(local_58);
  }
  if (sVar3 < 0x17) {
    plVar6 = (long *)((ulong)local_58 | 1);
    local_58[0] = (char)((int)sVar3 << 1);
    if (sVar3 == 0) goto LAB_0043d86c;
  }
  else {
    uVar7 = sVar3 + 0x10 & 0xfffffffffffffff0;
    plVar6 = (long *)FUN_004855e0(uVar7);
    local_58 = (undefined1  [8])(uVar7 | 1);
    local_50 = sVar3;
    plStack_48 = plVar6;
  }
  memcpy(plVar6,param_1,sVar3);
LAB_0043d86c:
  __ptr = plStack_48;
  auVar2 = local_58;
  *(undefined1 *)((long)plVar6 + sVar3) = 0;
  bVar5 = false;
  sVar3 = (ulong)local_58 >> 1 & 0x7f;
  if (((ulong)(byte)local_58[0] & 1) == 0) {
    plVar6 = (long *)(local_58 + 1);
  }
  else {
    plVar6 = plStack_48;
    sVar3 = local_50;
  }
  if (10 < (long)sVar3) {
    plVar1 = (long *)((long)plVar6 + sVar3);
    plVar4 = plVar6;
    do {
      plVar4 = memchr(plVar4,0x56,sVar3 - 10);
      if (plVar4 == (long *)0x0) break;
      if (*plVar4 == 0x49544144494c4156 && *(long *)((long)plVar4 + 3) == 0x3a4e4f4954414449)
      goto LAB_0043d8f8;
      plVar4 = (long *)((long)plVar4 + 1);
      sVar3 = (long)plVar1 - (long)plVar4;
    } while (10 < (long)sVar3);
    plVar4 = plVar1;
LAB_0043d8f8:
    bVar5 = plVar4 == plVar6 && plVar4 != plVar1;
  }
  if (((ulong)(byte)auVar2[0] & 1) != 0) {
    free(__ptr);
  }
  return bVar5;
}

