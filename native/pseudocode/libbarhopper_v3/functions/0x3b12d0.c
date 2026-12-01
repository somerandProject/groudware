// rea decompile_all
// name: FUN_003b12d0
// address: 0x3b12d0
// body: available
// range: 0x3b12d0-0x3b141b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3b1418 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b12d0(undefined8 *param_1,void *param_2,void *param_3)

{
  void *__src;
  long lVar1;
  size_t sVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  
  lVar1 = param_1[2];
  pvVar3 = (void *)*param_1;
  sVar2 = (long)param_3 - (long)param_2;
  uVar4 = (long)sVar2 >> 3;
  if (uVar4 <= (ulong)(lVar1 - (long)pvVar3 >> 3)) {
    uVar5 = param_1[1] - (long)pvVar3 >> 3;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar3));
    if (uVar4 <= uVar5) {
      __src = param_3;
    }
    sVar2 = (long)__src - (long)param_2;
    if (sVar2 != 0) {
      memmove(pvVar3,param_2,sVar2);
    }
    if (uVar5 < uVar4) {
      pvVar3 = (void *)param_1[1];
      sVar2 = (long)param_3 - (long)__src;
      if (0 < (long)sVar2) {
        memcpy(pvVar3,__src,sVar2);
        pvVar3 = (void *)((long)pvVar3 + sVar2);
      }
      param_1[1] = pvVar3;
    }
    else {
      param_1[1] = (long)pvVar3 + sVar2;
    }
    return;
  }
  if (pvVar3 != (void *)0x0) {
    param_1[1] = pvVar3;
    free(pvVar3);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)sVar2) {
    if (uVar4 <= (ulong)(lVar1 >> 2)) {
      uVar4 = lVar1 >> 2;
    }
    if (0xffffffffffffffe < (ulong)(lVar1 >> 3)) {
      uVar4 = 0x1fffffffffffffff;
    }
    if (uVar4 >> 0x3d == 0) {
      pvVar3 = (void *)FUN_004855e0(uVar4 * 8);
      *param_1 = pvVar3;
      param_1[1] = pvVar3;
      param_1[2] = (void *)((long)pvVar3 + uVar4 * 8);
      if (0 < (long)sVar2) {
        memcpy(pvVar3,param_2,sVar2);
        pvVar3 = (void *)((long)pvVar3 + sVar2);
      }
      param_1[1] = pvVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00488a90(param_1);
}

