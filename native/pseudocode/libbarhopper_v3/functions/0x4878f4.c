// rea decompile_all
// name: FUN_004878f4
// address: 0x4878f4
// body: available
// range: 0x4878f4-0x487a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x487a00 to 0x485ac0 FUN_00485ac0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x487a04 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004878f4(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined1 *__dest;
  ulong uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined1 auStack_60 [24];
  long local_48;
  
  puVar7 = auStack_60;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined1 *)FUN_00487d10(param_2,auStack_60);
  uVar5 = (long)puVar2 - (long)auStack_60;
  if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_00485ac0(param_1);
  }
  if (uVar5 < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)uVar5 << 1);
  }
  else {
    uVar6 = uVar5 + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_004855e0(uVar6);
    param_1[1] = uVar5;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar6 | 1;
  }
  if (auStack_60 != puVar2) {
    memcpy(__dest,auStack_60,uVar5);
    uVar5 = (long)puVar2 - (long)auStack_60;
    if (1 < uVar5) {
      uVar4 = uVar5 & 0xfffffffffffffffe;
      puVar7 = auStack_60 + uVar4;
      __dest = __dest + uVar4;
      uVar6 = uVar4;
      do {
        uVar6 = uVar6 - 2;
      } while (uVar6 != 0);
      if (uVar5 == uVar4) goto LAB_004879cc;
    }
    lVar3 = (long)puVar2 - (long)puVar7;
    do {
      lVar3 = lVar3 + -1;
      __dest = __dest + 1;
    } while (lVar3 != 0);
  }
LAB_004879cc:
  *__dest = 0;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

