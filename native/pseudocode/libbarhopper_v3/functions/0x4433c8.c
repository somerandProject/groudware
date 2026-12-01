// rea decompile_all
// name: FUN_004433c8
// address: 0x4433c8
// body: available
// range: 0x4433c8-0x44347f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44347c to 0x491b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004433c8(undefined8 *param_1)

{
  void *__ptr;
  int iVar1;
  int *__ptr_00;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    *param_1 = 0;
  }
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
    param_1[1] = 0;
  }
  __ptr_00 = (int *)param_1[2];
  if (__ptr_00 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 3);
    if (0 < iVar2) {
      lVar3 = 0;
      lVar4 = 1;
      iVar1 = *__ptr_00;
      while( true ) {
        if (iVar1 == 1) {
          __ptr = *(void **)((long)__ptr_00 + lVar3 + 0x10);
          free(*(void **)((long)__ptr_00 + lVar3 + 8));
          free(__ptr);
          iVar2 = *(int *)(param_1 + 3);
        }
        if (iVar2 <= lVar4) break;
        __ptr_00 = (int *)param_1[2];
        lVar3 = lVar3 + 0x18;
        lVar4 = lVar4 + 1;
        iVar1 = *(int *)((long)__ptr_00 + lVar3);
      }
      __ptr_00 = (int *)param_1[2];
    }
    free(__ptr_00);
  }
  free(param_1);
  return;
}

