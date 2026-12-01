// rea decompile_all
// name: FUN_003d84fc
// address: 0x3d84fc
// body: available
// range: 0x3d84fc-0x3d8683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3d8674 to 0x3d8b00 FUN_003d8b00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d867c to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3d8680 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d84fc(long *param_1,uint param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  ulong uVar7;
  void *__src;
  size_t __n;
  undefined8 *puVar8;
  
  if ((ulong)param_2 <= (ulong)(param_1[1] - *param_1 >> 3)) {
    return;
  }
  plVar1 = param_1 + 3;
  FUN_003d8aa4(plVar1,param_2 - (int)((ulong)(param_1[1] - *param_1) >> 3));
  lVar5 = param_1[1] - *param_1;
  do {
    if ((ulong)param_2 <= (ulong)(lVar5 >> 3)) {
      FUN_003d8b00(plVar1,param_1[0xf]);
      return;
    }
    uVar4 = FUN_004855e0(0x80);
    FUN_003d8684(uVar4,plVar1,param_1[0xf]);
    puVar3 = (undefined8 *)param_1[1];
    if (puVar3 < (undefined8 *)param_1[2]) {
      puVar8 = puVar3 + 1;
      *puVar3 = uVar4;
      param_1[1] = (long)puVar8;
    }
    else {
      __src = (void *)*param_1;
      __n = (long)puVar3 - (long)__src;
      lVar5 = (long)__n >> 3;
      uVar2 = lVar5 + 1;
      if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00488a90(param_1);
      }
      lVar6 = param_1[2] - (long)__src;
      uVar7 = lVar6 >> 2;
      if (uVar2 <= uVar7) {
        uVar2 = uVar7;
      }
      if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
        uVar2 = 0x1fffffffffffffff;
      }
      if (uVar2 == 0) {
        __dest = (void *)0x0;
        puVar8 = (undefined8 *)(lVar5 * 8);
        *puVar8 = uVar4;
      }
      else {
        if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        __dest = (void *)FUN_004855e0(uVar2 << 3);
        puVar8 = (undefined8 *)((long)__dest + lVar5 * 8);
        *puVar8 = uVar4;
      }
      puVar8 = puVar8 + 1;
      if (0 < (long)__n) {
        memcpy(__dest,__src,__n);
      }
      *param_1 = (long)__dest;
      param_1[1] = (long)puVar8;
      param_1[2] = (long)((long)__dest + uVar2 * 8);
      if (__src != (void *)0x0) {
        free(__src);
        puVar8 = (undefined8 *)param_1[1];
      }
    }
    lVar5 = (long)puVar8 - *param_1;
  } while( true );
}

