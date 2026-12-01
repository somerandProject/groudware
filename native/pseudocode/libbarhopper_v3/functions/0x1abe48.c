// rea decompile_all
// name: FUN_001abe48
// address: 0x1abe48
// body: available
// range: 0x1abe48-0x1abfcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1abfc8 to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001abe48(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            long *param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *__ptr;
  void *__ptr_00;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_100 [176];
  
  puVar2 = (undefined8 *)*param_5;
  if (puVar2 == (undefined8 *)0x0) {
    __ptr = (long *)FUN_004855e0(0x20);
    uVar1 = FUN_001ab988(param_1,param_2,param_3,param_4,__ptr);
    if ((uVar1 & 1) != 0) {
      lVar5 = FUN_00485684((long)*(int *)((long)__ptr + 0xc) * (long)*(int *)((long)__ptr + 0x14),
                           &DAT_0014a395);
      *__ptr = lVar5;
      *param_5 = (long)__ptr;
LAB_001abf58:
      if (*__ptr == 0) {
        free(__ptr);
        *param_5 = 0;
        return 0;
      }
      return 1;
    }
    free(__ptr);
  }
  else {
    lVar5 = (long)*(int *)((long)puVar2 + 0xc) * (long)*(int *)((long)puVar2 + 0x14);
    if (lVar5 + 0x7fffffffU < 0xfffffffe) {
      __ptr_00 = (void *)*puVar2;
      uVar1 = FUN_001ab988(param_1,param_2,param_3,param_4,puVar2);
      if ((uVar1 & 1) != 0) {
        lVar4 = (long)*(int *)((long)puVar2 + 0xc) * (long)*(int *)((long)puVar2 + 0x14);
        if (0xfffffffd < lVar4 + 0x7fffffffU) {
          FUN_00450de8(auStack_100,"./image/wimage/wimage.h",0x465,
                       "SafeMultiply(image->widthStep, image->height, &new_size)",0x38);
                    /* WARNING: Subroutine does not return */
          FUN_00450e0c(auStack_100);
        }
        iVar3 = (int)lVar4;
        if ((int)lVar5 < iVar3) {
          if (__ptr_00 != (void *)0x0) {
            free(__ptr_00);
          }
          __ptr_00 = (void *)FUN_00485684((long)iVar3,&DAT_0014a395);
        }
        *puVar2 = __ptr_00;
        __ptr = (long *)*param_5;
        goto LAB_001abf58;
      }
    }
  }
  return 0;
}

